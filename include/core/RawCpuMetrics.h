#include <cstdint>

// FILETIME stores a 64-bit time counter as two 32-bit DWORDs.
// The high DWORD contains bits 63-32.
// The low DWORD contains bits 31-0.
// Each timing unit represents 100 nanoseconds.
// idle, kernel, and user time are each made up of a 
// high and low DWORD which is returned from the windows API when calling GetSystemTimes()

struct RawCpuMetrics{
    std::uint64_t idleTime {};
    std::uint64_t kernelTime {};
    std::uint64_t userTime {};
};