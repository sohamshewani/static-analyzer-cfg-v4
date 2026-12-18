```cpp
#ifndef DETECTORS_H
#define DETECTORS_H

#include <memory>

// Forward declarations
namespace cfg {
class CFG;
class Node;
}

namespace analysis {
using Detectors = std::unordered_map<std::string, std::unique_ptr<cfg::CFG>>;

}  // namespace analysis

#endif // DETECTORS_H
```
