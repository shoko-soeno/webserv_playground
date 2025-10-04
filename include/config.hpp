#ifndef CONFIG_HPP_
#define CONFIG_HPP_

#include <cstring>
#include <fstream>
#include <map>
#include <string>
#include <vector>

#include <iostream>
#include <fstream>
#include <sstream>
#include <string>

#include "location.hpp"
#include "enums.hpp"
#include "utils.hpp"

#define WIHTESPACE " \t\n"
#define SPECIAL_LETTERS "{};"

class ServerConfig {
 private:
  std::string host_;
  std::string port_;
  std::string serverName_;
  int maxBodySize_;
  std::map<HttpStatus, std::string> errors_;
  std::vector<Location> locations_;
  
 public:
  ServerConfig();
};

class Config {
 private:
  std::string content_;
  std::vector<ServerConfig> serverConfigs_;

 public:
  Config(const std::string &filename);
  std::string tokenize(const std::string &content);
};

#endif  // CONFIG_HPP_
