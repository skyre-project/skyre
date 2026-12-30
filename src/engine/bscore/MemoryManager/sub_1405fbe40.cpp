// name: BSStringRecord::InitEmpty  // src: GUESS (confidence: medium) (builds empty string record, allocates 1-byte buffer)
// sub_1405fbe40: construct an empty string record at rec: {int hash=-1; char* buf (+8); u16 len (+0x10);
// u16 cap flag (+0x12); +0x20/+0x28 zeroed}. Allocates a 1-byte buffer from the MemoryManager and copies
// the empty default string (DAT_141b58020) into it with an overlap-aware copy.
#include "types/MemoryManager.h"
extern "C" void crt_memmove_s_0c1d0(void* dst, unsigned dstSize, const void* src, unsigned long long count);  // 14010c1d0: overlap-safe copy
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1405fbe40_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fbe40_rec {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    char* buffer;                        // 08  src: GUESS (low)
    unsigned short length;               // 10  src: GUESS (medium)
    unsigned short capacity;               // 12  src: GUESS (low)
    unsigned char _pad_14[0xC];
    unsigned long long unk20;           // 20
    int unk28;                          // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1405fbe40_rec) == 0x30, "Struct_1405fbe40_rec layout");
}
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240: plain copy
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141b58020[];

extern "C" void* sub_1405fbe40(Struct_1405fbe40_rec* rec /* src: GUESS (high) */) {
    try {
        rec->unk00 = -1;
        rec->buffer = 0;
        *(int*)&rec->length = 0;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        char* buf = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 1, 0, 0);  // src: GUESS (medium)
        rec->buffer = buf;
        unsigned short capacity = buf != 0;  // src: GUESS (medium)
        rec->capacity = capacity;
        unsigned bufSize = 1;  // src: GUESS (medium)
        if (capacity < bufSize)
            bufSize = capacity;
        unsigned len = bufSize - 1;  // src: GUESS (medium)
        if (bufSize)
            len = 0;
        if (buf) {
            if (capacity >= 1) {
                const char* emptyStr = str_Empty_19;  // src: GUESS (medium)
                if (buf > emptyStr) {
                    if (buf <= emptyStr + len)
                        crt_memmove_s_0c1d0(buf, capacity, emptyStr, len);
                    else if (buf != emptyStr)
                        crt_memcpy_s_0c240(buf, capacity, emptyStr, len);
                } else if (buf != emptyStr) {
                    crt_memcpy_s_0c240(buf, capacity, emptyStr, len);
                }
                (rec->buffer)[len] = 0;
                rec->length = len > 0xFFFF ? (unsigned short)0xFFFF : (unsigned short)len;
            } else {
                rec->length = 0;
            }
        }
        rec->unk20 = 0;
        rec->unk28 = 0;
        return rec;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
