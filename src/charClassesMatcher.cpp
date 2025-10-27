#include <string>
#include <memory>
#include <iterator>
#include <vector>
#include "charClassesMatcher.h"

namespace matcher {

CharClassesMatcher::CharClassesMatcher(const std::string& collection):
    _charCollection(collection)
{}

bool CharClassesMatcher::matchPattern(const std::string& input_line) const 
{
    return input_line.find_first_of(this->_charCollection);
}

DigitsClassesMatcher::DigitsClassesMatcher():
    CharClassesMatcher("0123456789"){}
}