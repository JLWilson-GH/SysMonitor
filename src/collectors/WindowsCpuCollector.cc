#include <Windows.h>
#include "WindowsCpuCollector.h"

    std::optional<RawCpuMetrics> WindowsCpuCollector::CollectRawCpuMetrics(){
        FILETIME idleTime {};
        FILETIME kernelTime {};
        FILETIME userTime {};

        BOOL success = GetSystemTimes(&idleTime, &kernelTime, &userTime);

        if(!success){
            return std::nullopt;
        }
    }

