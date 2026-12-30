// MagicMenuAddActiveEffectVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MagicMenuAddActiveEffectVisitor.h
#include "types/MemoryManager.h"
#include "types/MagicMenuAddActiveEffectVisitor.h"
#include <stddef.h>
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1409555c0_self_2: the part of an object this function uses; src: SHAPE (a view, used as MagicMenuAddActiveEffectVisitor by the code it comes from or goes to, field names from there)
struct Struct_1409555c0_self_2 {
    unsigned char _pad_0[0x8];
    char* effectDescription;  // 08
    unsigned char _pad_10[0x1C];
    unsigned char cardsBySpellCapacity[0x30];          // 2C  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of MagicMenuAddActiveEffectVisitor)
    unsigned char unk5C[0x4];           // 5C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409555c0_self_2) == 0x60, "Struct_1409555c0_self_2 layout");
}

namespace {
// Struct_1409555c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409555c0_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1409555c0_self) == 0x18, "Struct_1409555c0_self layout");
}
extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char vtbl_14197a908[];
extern "C" char DAT_141b58020;
extern "C" char DAT_1420bb248[];
extern "C" char DAT_1420bb24c[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

// sub_1409555c0  name: MagicMenuAddActiveEffectVisitor::MagicMenuAddActiveEffectVisitor  // src: GUESS (confidence: medium) (sets vtable at entry, zeroes members, builds a string buffer; called from RebuildAddSpellList)
// sub_1409555c0: MagicMenuAddActiveEffectVisitor constructor
MagicMenuAddActiveEffectVisitor* MagicMenuAddActiveEffectVisitor::Construct(void* target /* src: GUESS (low) */, void* owner /* src: GUESS (low) */) {
    SKD_FN(1409555c0);
    Struct_1409555c0_self* self /* src: GUESS (high) */ = (Struct_1409555c0_self*)this;
    try {
        self->vtbl = vtbl_14197a908;
        *(void**)&this->effectDescription = 0;
        self->unk10 = 0;
        *(void**)&this->itemCard = owner;
        *(uint64_t*)((Struct_1409555c0_self_2*)self)->cardsBySpellCapacity = 0;
        this->unk34 = 0;
        *(void**)&this->cardsBySpellSentinel = g_MagicMenuAddActiveEffectVisitor_ctor_data_2;
        this->cardsBySpellEntries = 0;
        *(uint64_t*)((Struct_1409555c0_self_2*)self)->unk5C = 0;
        this->effectsByCard.good = 0;
        this->effectsByCard.sentinel = g_MagicMenuAddActiveEffectVisitor_ctor_data;
        this->effectsByCard.entries = nullptr;
        *(void**)&this->itemList = target;

        _ReadWriteBarrier();

        uint32_t textLen = 0;  // src: GUESS (medium)
        char* oldBuffer = *(char**)&this->effectDescription;  // src: GUESS (medium)
        uint16_t capacity = this->effectDescription.capacity;  // src: GUESS (medium)
        char* curBuffer = oldBuffer;  // src: GUESS (medium)
        char* finalBuffer = oldBuffer;  // src: GUESS (medium)
        uint32_t requested = 0x801;  // src: GUESS (medium)

        if (capacity < 0x801u) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            char* newBuffer = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, requested, 0, false);  // src: GUESS (medium)
            *(char**)&this->effectDescription = newBuffer;
            uint32_t newCapacity = newBuffer ? requested : 0;  // src: GUESS (medium)
            capacity = newCapacity;
            this->effectDescription.capacity = capacity;
            if (capacity < requested) {
                requested = capacity;
            }
            curBuffer = *(char**)&this->effectDescription;
            finalBuffer = curBuffer;
            if (!requested) {
                textLen = requested - 1;
            }
        }

        if (curBuffer) {
            if (capacity >= 1u) {
                const char* srcText = &str_Empty_19;  // src: GUESS (medium)
                if (curBuffer > srcText && curBuffer <= srcText + textLen) {
                    crt_memmove_s_0c1d0(curBuffer, capacity, srcText, textLen);
                } else if (curBuffer != srcText) {
                    crt_memcpy_s_0c240(curBuffer, capacity, srcText, textLen);
                }
                // retail +0x120: mov ecx,edi; mov rax,[rbx+8]; mov byte [rcx+rax],0 -- terminate the BUFFER. It was written
                // `((Struct_1409555c0_self_2*)self)->effectDescription[len] = 0`, which indexes self first: a qword store through the sign-extended low
                // byte of the buffer pointer (c0000005 write FFFFFFFFFFFFFFF0 when the Magic menu opens).
                (*(char**)&this->effectDescription)[textLen] = 0;
                uint16_t storedLen = (textLen <= 0xFFFFu) ? (uint16_t)textLen : 0xFFFFu;  // src: GUESS (medium)
                this->effectDescription.size = storedLen;
                finalBuffer = *(char**)&this->effectDescription;
            } else {
                this->effectDescription.size = 0;
            }

            if (oldBuffer != finalBuffer && oldBuffer) {
                if (MemoryManager_Instance_uiinitFence != 2) {
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                }
                MemoryManager_Instance_cbuffer.Deallocate(oldBuffer, false);
            }
        }
    } catch (...) {
        throw;
    }
    return (MagicMenuAddActiveEffectVisitor*)self;  // src: GUESS (low)
}
