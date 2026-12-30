// name: BSString::Assign  // src: GUESS (confidence: low) (zero-inits a buffer/length/capacity object, reallocs to 0x101 bytes, copies a global string, frees o)
// Reconstructed: zero-init string/buffer object, construct two sub-objects, (re)allocate 0x101-byte buffer, copy/free old buffer.
#include "types/MemoryManager.h"
#include <windows.h>
#include <string.h>

extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_14093b590_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14093b590_subObj {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14093b590_subObj) == 0x18, "Struct_14093b590_subObj layout");
}

namespace {
// Struct_14093b590_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14093b590_self {
    char* buffer;                        // 00  src: GUESS (medium)
    unsigned short length;               // 08  src: GUESS (low)
    unsigned short capacity;               // 0A  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    void* unk20;                        // 20
    unsigned char entryArray[0x18];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int unk40;                 // 40
    unsigned char _pad_44[0x4];
    void* unk48;                        // 48
    void* unk50;                        // 50
    unsigned int unk58;                 // 58
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_14093b590_self) == 0x60, "Struct_14093b590_self layout");
}
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0

extern "C" char DAT_141b58020[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" char* sub_14093b590(Struct_14093b590_self* self /* src: GUESS (high) */) {
    try {
        self->buffer = 0;
        *(unsigned*)&self->length = 0;
        self->unk10 = 0;
        self->unk18 = 0;
        self->unk20 = 0;
        Struct_14093b590_subObj* subObj = (Struct_14093b590_subObj*)&self->entryArray;  // src: GUESS (medium) (first embedded sub-object)
        BSTArrayHeapAllocator_ctor(subObj);
        BSTArrayBase_ctor(&subObj->count);
        self->unk40 = 0;
        self->unk48 = 0;
        self->unk50 = 0;
        self->unk58 = 0;
        unsigned copyLen = 0;  // src: GUESS (low) (0 or -1 on alloc failure, used as copy length)
        char* oldBuf = self->buffer;  // src: GUESS (high) (freed at end if replaced)
        unsigned capacity = self->capacity;  // src: GUESS (medium)
        char* curBuf = self->buffer;  // src: GUESS (medium)
        unsigned allocSize = 0x101;  // src: GUESS (medium)
        // Capacity below 0x101: allocate a fresh 0x101-byte buffer for the string.
        if ((unsigned short)capacity < 0x101) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            void* newBuf = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x101, 0, 0);  // src: GUESS (high) (fixed 0x101-byte alloc)
            *(void**)&self->buffer = newBuf;
            capacity = newBuf != 0 ? 0x101 : 0;
            self->capacity = capacity;
            if (capacity < 0x101)
                allocSize = newBuf != 0 ? 0x101 : 0;
            curBuf = self->buffer;
            if (!allocSize)
                copyLen = 0xFFFFFFFF;
        }
        if (curBuf) {
            if (!(unsigned short)capacity) {
                self->length = 0;
                goto L20;
            }
            bool sameAddr = curBuf == str_Empty_19;  // src: GUESS (low)
            if (curBuf > str_Empty_19) {
                if (curBuf <= str_Empty_19 + copyLen) {
                    crt_memmove_s_0c1d0(curBuf, (unsigned short)capacity, str_Empty_19, copyLen);
                    goto L16;
                }
                sameAddr = curBuf == str_Empty_19;
            }
            if (!sameAddr)
                crt_memcpy_s_0c240(curBuf, (unsigned short)capacity, str_Empty_19, copyLen);
        L16:
            (*(char*)self == 0 ? (void)0 : (void)0);
            ((char*)self->buffer)[copyLen] = 0;
            {
                unsigned short len = 0xFFFF;  // src: GUESS (medium) (length clamped to 16 bits)
                if (copyLen <= 0xFFFF)
                    len = copyLen;
                self->length = len;
            }
        L20:
            if (oldBuf != self->buffer && oldBuf) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate(oldBuf, 0);
            }
            return (char*)self;  // src: GUESS (low)
        }
        return (char*)self;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
