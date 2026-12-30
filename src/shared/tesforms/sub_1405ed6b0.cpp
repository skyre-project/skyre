// name: BSString::Set  // src: GUESS (confidence: low) (zeroes header, allocates buffer via MemoryManager when capacity is zero, copies from a global source)
// String-buffer init/assign (sub_1405ed6b0): zero header, alloc-or-copy, release old buffer.
#include "types/MemoryManager.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1405ed6b0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405ed6b0_self_2 {
    unsigned char _pad_0[0x11];
    unsigned char unk11[0x7];  // 11  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405ed6b0_self_2) == 0x18, "Struct_1405ed6b0_self_2 layout");
}

namespace {
// Struct_1405ed6b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ed6b0_self {
    char* buffer;                        // 00  src: GUESS (low)
    unsigned short length;               // 08  src: GUESS (low)
    unsigned short capacity;               // 0A  src: GUESS (low)
    unsigned char _pad_C[0xC];
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
    unsigned char _pad_38[0x8];
    void* unk40;  // 40
    unsigned char _pad_48[0x2];
    unsigned char unk4A;  // 4A
    unsigned char _pad_4B[0x5];
    void* unk50;  // 50
};
static_assert(sizeof(Struct_1405ed6b0_self) == 0x58, "Struct_1405ed6b0_self layout");
}

extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
// MemoryManager::GetThreadScrapHeap / MemoryManager::Deallocate (comment use only)
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141b58020[];

extern "C" void* sub_1405ed6b0(Struct_1405ed6b0_self* self /* src: GUESS (medium) string buffer object */) {
    try {
        unsigned len;  // src: GUESS (low) length, set to -1 on alloc failure
        char* oldBuf;  // src: GUESS (medium) buffer before this call
        unsigned short capacity;  // src: GUESS (medium) allocated size at +0xA
        char* buf;  // src: GUESS (medium) current buffer
        int ok;  // src: GUESS (medium) allocation success flag
        char* newBuf;  // src: GUESS (medium) freshly allocated buffer
        bool sameAddr;  // src: GUESS (low) source equals destination
        unsigned short clampedLen;  // src: GUESS (medium) len clamped to 16 bits
        char* p;  // src: GUESS (medium) same buffer as buf, for terminator

        // Zero the string header fields.
        self->buffer = nullptr;
        *(int*)&self->length = 0;
        self->unk18 = 0;
        self->unk20 = 0;
        self->unk4A = 0;
        self->unk40 = 0;
        self->unk28 = 0;
        self->unk50 = 0;
        self->unk30 = 0;
        len = 0;
        oldBuf = *(char* volatile*)&self->buffer;
        capacity = *(volatile unsigned short*)&self->capacity;
        buf = oldBuf;
        ok = 1;
        if (!capacity) {
            // No buffer yet: allocate one through the memory manager.
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            newBuf = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 1, 0, false);
            self->buffer = newBuf;
            capacity = newBuf != 0;
            self->capacity = (unsigned char)capacity;
            if (!newBuf)
                ok = 0;
            buf = newBuf;
            if (!ok)
                len = 0xFFFFFFFF;
        }
        if (buf) {
            if (!capacity) {
                self->length = 0;
                goto LABEL20;
            }
            sameAddr = buf == str_Empty_19;
            if (buf > str_Empty_19) {
                // Source overlaps the tail of the destination: copy with move semantics.
                if (buf <= str_Empty_19 + len) {
                    crt_memmove_s_0c1d0(buf, capacity, str_Empty_19, len);
                    goto LABEL16;
                }
                sameAddr = buf == str_Empty_19;
            }
            if (!sameAddr)
                crt_memcpy_s_0c240(buf, capacity, str_Empty_19, len);
            goto LABEL16;
        }
        goto LABEL25;

    LABEL16:
        // Terminate the copied string and store its length, clamped to 16 bits.
        p = self->buffer;
        p[len] = 0;
        clampedLen = 0xFFFF;
        if (len <= 0xFFFF)
            clampedLen = len;
        self->length = clampedLen;

    LABEL20:
        // Release the previous buffer if it was replaced.
        if (oldBuf != self->buffer && oldBuf) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(oldBuf, false);
        }

    LABEL25:
        *(unsigned short*)((Struct_1405ed6b0_self_2*)self)->unk11 = 0;
    } catch (...) {
        throw;
    }
    return self;  // src: GUESS (low)
}
