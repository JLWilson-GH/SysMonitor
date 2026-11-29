#pragma once

#include "CpuInfo.h"
#include "RawCpuMetrics.h"
#include <optional>

class ICpuCollector {
public:
    virtual CpuInfo CollectCpuInfo() = 0;

    virtual std::optional<RawCpuMetrics> CollectRawCpuMetrics() = 0;

    virtual ~ICpuCollector() = default;

};
