#include <memory>
#include "matcher.h"
#include "literalCharMatcher.h"
#include "charClassesMatcher.h"

namespace matcher
{
    
/* static */ const std::unique_ptr<Matcher> Matcher::fromPattern(const std::string& pattern)
{
    if (pattern == "\\d")
    {
        return std::make_unique<matcher::DigitsClassesMatcher>();
    }
    else if (pattern.size() == 1)
    {
        return std::make_unique<matcher::LiteralCharMatcher>(pattern[0]);
    }
    else {
        throw std::runtime_error("Not implemented Matcher");
    }
}

} // namespace name
