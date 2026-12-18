```cpp
#ifndef STATIC_ANALYZER_CFG_H
#define STATIC_ANALYZER_CFG_H

#include <vector>
#include <memory>
#include <unordered_map>
#include <string>

// Forward declarations
namespace cfg {
class CFG;
class Node;
}

namespace analysis {
class DataFlowAnalysis;
class DeadCodeDetection;
class MemoryLeakDetection;
}

// Core module for CFG construction
namespace cfg {
class StaticAnalyzerCFG {
public:
    static std::unique_ptr<CFG> buildCFG(const std::string& sourceCode);
};
}

// Data flow analysis
namespace analysis {
class StaticAnalyzerCFG {
public:
    static std::unique_ptr<DataFlowAnalysis> buildDataFlowAnalysis(std::unique_ptr<cfg::CFG> cfg);
};
}

// Dead code detection
namespace analysis {
class StaticAnalyzerCFG {
public:
    static std::unique_ptr<DeadCodeDetection> buildDeadCodeDetection(std::unique_ptr<cfg::CFG> cfg);
};
}

// Memory leak detection
namespace analysis {
class StaticAnalyzerCFG {
public:
    static std::unique_ptr<MemoryLeakDetection> buildMemoryLeakDetection(std::unique_ptr<cfg::CFG> cfg);
};
}

#endif // STATIC_ANALYZER_CFG_H
```
