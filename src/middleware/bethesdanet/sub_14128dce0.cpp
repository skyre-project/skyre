// name: FixedString::AppendFormat  // src: GUESS (confidence: high) (BNET FixedString warning strings ('FixedString size exceeded original capacity, memory will be allocated'))
// locals: src: GUESS (confidence: medium) (named from their use)
// FixedString::AppendFormat-style vsnprintf into inline/heap buffer with growth; returns length or -1.
#include "global_names.h"  // global names
extern "C" void bnet_FormatText_Thunk();  // 14128f170
extern "C" void sub_141258690(char* a);
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" void sub_1412584b0(char* a);
extern "C" void std_vector_Reallocate_8d7f0(long long* a, unsigned long long n);  // 14128d7f0
extern "C" void std_vector_Xlen_74120();  // 141274120
extern "C" char DAT_141acd380[];
extern "C" char DAT_141acfa70[];
extern "C" long long DAT_143351380;
extern "C" int DAT_1420d4ff0[];
extern "C" int DAT_1420d5024;

typedef int (*vfmt_t)(char*, unsigned long long, const char*, void*);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_14128dce0(long long* object /* src: GUESS (low) */, const char* format /* src: GUESS (medium) */, void* a3) {
    int result = ((vfmt_t)&bnet_FormatText_Thunk)(nullptr, 0, format, a3);
    if (result >= 0) {
        long long capacityEnd = object[2];
        char* buffer = (char*)object[0];
        unsigned long long savedResult = (unsigned long long)(long long)result;
        unsigned long long maxLength = (capacityEnd == object[0]) ? 0x7F : (unsigned long long)(capacityEnd - object[0] - 1);
        unsigned long long bufferSize = 0x80;
        if (savedResult > maxLength) {
            unsigned long long capacity = savedResult + 1;
            if (capacity > 0x80) {
                if (!((unsigned char (*)(char*))&sub_141258690)((char*)3)) {
                    if (g_bnet_Logger_pCallback && g_bnet_LogCategoryLevels[g_bnet_LogCategory_BdkMemory] <= 3)
                        bnet_Logger_Log_bnet_BdkMemoryLogT((void*)3, str_FixedStringWarningAddBNETFIXEDSTRING, str_FixedStringSizeExceededOriginalCapacity);
                    if (((unsigned char (*)(char*))&sub_1412584b0)((char*)3))
                        bnet_ReportLog_bdk_memory((void*)3, str_FixedStringWarningAddBNETFIXEDSTRING, str_FixedStringSizeExceededOriginalCapacity);
                }
                capacityEnd = object[2];
                buffer = (char*)object[0];
                if (capacity > (unsigned long long)(capacityEnd - object[0])) {
                    if (capacity > 0x7FFFFFFFFFFFFFFFULL)
                        std_vector_Xlen_74120();
                    std_vector_Reallocate_8d7f0(object, capacity);
                    capacityEnd = object[2];
                    buffer = (char*)object[0];
                }
            }
        }
        long long allocated = capacityEnd - (long long)buffer;
        if (allocated)
            bufferSize = allocated;
        else
            buffer = (char*)(object + 4);
        result = ((vfmt_t)&bnet_FormatText_Thunk)(buffer, bufferSize, format, a3);
        long long secondAllocated = object[2] - object[0];
        unsigned long long secondMaxLength = (secondAllocated == 0) ? 0x7F : (unsigned long long)(secondAllocated - 1);
        if (result < 0 || (unsigned long long)(long long)result > secondMaxLength) {
            long long allocatedLength = object[2] - object[0];
            unsigned long long storedLength = allocatedLength ? (unsigned long long)(allocatedLength - 1) : 0x7F;
            object[3] = storedLength;
            return -1;
        }
        object[3] = result;
        return result;
    }
    return result;
}
