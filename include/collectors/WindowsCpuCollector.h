#pragma once

#include "ICpuCollector.h"

class WindowsCpuCollector : public ICpuCollector{
  public:  
    CpuInfo CollectCpuInfo() override;
    std::optional<RawCpuMetrics> CollectRawCpuMetrics() override;
};