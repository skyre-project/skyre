// name: BSString::Init  // src: GUESS (confidence: medium) (zeroes string fields, lazily allocates via MemoryManager, copies default string, sets length and cap)
// Init string-like buffer at a1: zero fields, lazily allocate via MM singleton, copy default string, set length/cap.
#include <windows.h>
#include <stdint.h>
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_14059ad50_str: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14059ad50_str {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    char* text;                        // 18  src: GUESS (low)
    unsigned short textLength;               // 20  src: GUESS (medium)
    unsigned short capacity;               // 22  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_14059ad50_str) == 0x30, "Struct_14059ad50_str layout");
}

extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" void BSString_Clear(void* a);  // 14010c3b0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" MemoryManager DAT_14369a810;  // MemoryManager singleton
extern "C" int DAT_14369ac98;
extern "C" char DAT_141b58020[];  // default string

extern "C" char* sub_14059ad50(Struct_14059ad50_str* str /* src: GUESS (medium) */) {
    unsigned extra = 0;  // src: GUESS (low) extra bytes beyond default length
    char* oldData = 0;  // src: GUESS (medium) data pointer read from +0x18 on entry
    char* data = 0;  // src: GUESS (medium) current data pointer
    char* newData = 0;  // src: GUESS (medium) freshly allocated data pointer
    unsigned short capacity = 0;  // src: GUESS (medium) capacity from +0x22
    unsigned short len16 = 0;  // src: GUESS (medium) clamped length stored at +0x20
    int nonZeroCap = 1;  // src: GUESS (low) flag: capacity was non-zero
    bool sameAsDefault = false;  // src: GUESS (low) data pointer equals default string
    unsigned long long zero = 0;
    try {
        str->unk00 = zero;
        str->unk08 = zero;
        BSString_Clear(str);  // src: GUESS (low)
        *(unsigned long long*)&str->text = zero;
        *(unsigned*)&str->textLength = zero;
        str->unk28 = zero;
        extra = 0;
        oldData = str->text;
        capacity = str->capacity;
        data = oldData;
        newData = oldData;
        nonZeroCap = 1;
        if (!capacity) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            newData = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 1, 0, 0);
            str->text = newData;
            capacity = newData != 0;
            str->capacity = capacity;
            if (capacity < nonZeroCap)
                nonZeroCap = capacity;
            data = newData;
            if (!nonZeroCap)
                extra = 0xFFFFFFFF;
        }
        if (data) {
            if (!capacity) {
                str->textLength = 0;
                goto L20;
            }
            sameAsDefault = data == str_Empty_19;
            if (data > str_Empty_19) {
                if (data <= str_Empty_19 + extra) {
                    crt_memmove_s_0c1d0(data, capacity, str_Empty_19, extra);
                    goto L16;
                }
                sameAsDefault = data == str_Empty_19;
            }
            if (!sameAsDefault)
                crt_memcpy_s_0c240(data, capacity, str_Empty_19, extra);
            goto L16;
        }
        goto L25;
    L16:
        (str->text)[extra] = 0;
        len16 = 0xFFFF;
        if (extra <= 0xFFFF)
            len16 = extra;
        str->textLength = len16;
        data = str->text;
    L20:
        if (oldData != data && oldData) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(oldData, 0);
        }
    L25:
        str->unk10 = 0xFFFFFFFFFFFFFFFFULL;
        return (char*)str;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
