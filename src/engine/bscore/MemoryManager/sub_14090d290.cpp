// name: BSString::AssignEmpty  // src: GUESS (confidence: medium) (assigns "" to the BSString at +0x408)
// Assigns the empty string "" to the BSString member at +0x408.
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_14090d290_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14090d290_self {
    unsigned char _pad_0[0x408];
    void* buffer;                       // 408  src: GUESS (medium)
    unsigned short length;              // 410  src: GUESS (low)
    unsigned short bufCapacity;              // 412  src: GUESS (medium)
    unsigned char _pad_414[0x4];
};
static_assert(sizeof(Struct_14090d290_self) == 0x418, "Struct_14090d290_self layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141b58020[];

extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" void sub_14090d290(Struct_14090d290_self* self) {
    try {
        unsigned int strLength = 0;  // src: GUESS (medium)
        char* oldBuffer = (char*)self->buffer;  // src: GUESS (medium)
        uint16_t bufCapacity = self->bufCapacity;  // src: GUESS (medium)
        char* dstBuffer = oldBuffer;  // src: GUESS (medium)
        char* curBuffer = oldBuffer;  // src: GUESS (medium)
        unsigned int requiredSize = 1;  // src: GUESS (medium)  (empty string plus terminator)
        if (requiredSize > bufCapacity) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            curBuffer = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, requiredSize, 0, false);
            self->buffer = curBuffer;
            bufCapacity = curBuffer ? 1 : 0;
            self->bufCapacity = bufCapacity;
            if (bufCapacity < requiredSize) {
                requiredSize = bufCapacity;
            }
            dstBuffer = curBuffer;
            if (!requiredSize) {
                strLength = requiredSize - 1;
            }
        }
        if (dstBuffer) {
            if (bufCapacity < 1) {
                self->length = 0;
            } else {
                const char* emptyStr = str_Empty_19;  // src: GUESS (high)  (the "" literal)
                if (dstBuffer > emptyStr && dstBuffer <= emptyStr + strLength) {
                    crt_memmove_s_0c1d0(dstBuffer, bufCapacity, emptyStr, strLength);
                } else if (dstBuffer != emptyStr) {
                    crt_memcpy_s_0c240(dstBuffer, bufCapacity, emptyStr, strLength);
                }
                (((char*)self->buffer))[strLength] = 0;
                uint16_t storedLen = 0xFFFF;  // src: GUESS (medium)  (length clamped to 16 bits)
                if (strLength <= 0xFFFF) {
                    storedLen = strLength;
                }
                self->length = storedLen;
                curBuffer = (char*)self->buffer;
            }
            if (oldBuffer != curBuffer && oldBuffer) {
                if (MemoryManager_Instance_uiinitFence != 2) {
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                }
                MemoryManager_Instance_cbuffer.Deallocate(oldBuffer, false);
            }
        }
    } catch (...) {
        throw;
    }
}
