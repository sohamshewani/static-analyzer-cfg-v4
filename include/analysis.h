```cpp
#ifndef ANALYSIS_H
#define ANALYSIS_H

#include <memory>

// Forward declarations
namespace cfg {
class CFG;
class Node;
}

namespace analysis {
class DataFlowAnalysis {
public:
    DataFlowAnalysis(std::unique_ptr<cfg::CFG> cfg);
    ~DataFlowAnalysis();

    void analyze();
    std::vector<std::string> getResults() const;

private:
    std::unique_ptr<cfg::CFG> cfg_;  // Pointer to CFG
    std::vector<std::string> results_;  // Storage for analysis results
};

class DeadCodeDetection {
public:
    DeadCodeDetection(std::unique_ptr<cfg::CFG> cfg);
    ~DeadCodeDetection();

    void detect();
    std::vector<std::string> getResults() const;

private:
    std::unique_ptr<cfg::CFG> cfg_;  // Pointer to CFG
    std::vector<std::string> results_;  // Storage for analysis results
};

class MemoryLeakDetection {
public:
    MemoryLeakDetection(std::unique_ptr<cfg::CFG> cfg);
    ~MemoryLeakDetection();

    void detect();
    std::vector<std::string> getResults() const;

private:
    std::unique_ptr<cfg::CFG> cfg_;  // Pointer to CFG
    std::vector<std::string> results_;  // Storage for analysis results
};

}  // namespace analysis

#endif // ANALYSIS_H
```
