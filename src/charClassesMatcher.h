#pragma once

#include <string>
#include <memory>
#include "matcher.h"

namespace matcher {

class CharClassesMatcher : public Matcher {
private:
    const std::string _charCollection;
public:
    CharClassesMatcher(const std::string&);    
    bool matchPattern(const std::string&) const override;
};

class DigitsClassesMatcher : public CharClassesMatcher {
public:
    DigitsClassesMatcher();
};

}