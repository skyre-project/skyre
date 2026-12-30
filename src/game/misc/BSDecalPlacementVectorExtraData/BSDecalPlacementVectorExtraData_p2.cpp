// BSDecalPlacementVectorExtraData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSDecalPlacementVectorExtraData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSDecalPlacementVectorExtraData.cpp.
#include "array_element.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/BSDecalPlacementVectorExtraData.h"
#include <windows.h>
#include <stdint.h>
#include "types/NiExtraData.h"
#include "skd_ints.h"
#include "types/NiIntegerExtraData.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410009b0_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410009b0_rec {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    unsigned char unk0C[0x8];           // 0C  src: SHAPE (embedded object: address only)
    unsigned char unk14[0x8];           // 14  src: SHAPE (embedded object: address only)
    unsigned char unk1C[0x8];           // 1C  src: SHAPE (embedded object: address only)
    unsigned char unk24[0x8];           // 24  src: SHAPE (embedded object: address only)
    unsigned char unk2C[0x8];           // 2C  src: SHAPE (embedded object: address only)
    unsigned char unk34[0x8];           // 34  src: SHAPE (embedded object: address only)
    unsigned char unk3C[0x8];           // 3C  src: SHAPE (embedded object: address only)
    unsigned char unk44[0x8];           // 44  src: SHAPE (embedded object: address only)
    unsigned char unk4C[0x8];           // 4C  src: SHAPE (embedded object: address only)
    unsigned char unk54[0x8];           // 54  src: SHAPE (embedded object: address only)
    unsigned char unk5C[0x8];           // 5C  src: SHAPE (embedded object: address only)
    unsigned char unk64[0x8];           // 64  src: SHAPE (embedded object: address only)
    unsigned char unk6C[0x8];           // 6C  src: SHAPE (embedded object: address only)
    unsigned char unk74[0x8];           // 74  src: SHAPE (embedded object: address only)
    unsigned char unk7C[0x8];           // 7C  src: SHAPE (embedded object: address only)
    unsigned char unk84[0x8];           // 84  src: SHAPE (embedded object: address only)
    unsigned char unk8C[0x8];           // 8C  src: SHAPE (embedded object: address only)
    unsigned char unk94[0x8];           // 94  src: SHAPE (embedded object: address only)
    unsigned char unk9C[0x8];           // 9C  src: SHAPE (embedded object: address only)
    unsigned char unkA4[0x8];           // A4  src: SHAPE (embedded object: address only)
    unsigned char unkAC[0x8];           // AC  src: SHAPE (embedded object: address only)
    unsigned char unkB4[0x8];           // B4  src: SHAPE (embedded object: address only)
    unsigned char unkBC[0x4];           // BC  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410009b0_rec) == 0xC0, "Struct_1410009b0_rec layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {
// Struct_1410010e0_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410010e0_cur {
    void* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1410010e0_cur) == 0x18, "Struct_1410010e0_cur layout");
}
extern "C" char DAT_141a72758[];
extern "C" char DAT_141a4da08[];
extern "C" void operator_delete_sized();  // 1415a743c
typedef void (*FreeFn)(void*, unsigned int);

namespace {
// Struct_1410009b0_dest_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (used as BSDecalPlacementVectorExtraData by the code it comes from or goes to, field names from there)
struct Struct_1410009b0_dest_a {
    unsigned char _pad_0[0x28];
    void* groups[1];  // 28
};
}

namespace {
// Struct_1410009b0_dstSub_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_1410009b0_dstSub_a {
    unsigned char _pad_0[0x4];
    unsigned int positionX[1];              // 04  src: GUESS (medium)
    unsigned int positionY[1];              // 08  src: GUESS (medium)
    unsigned int positionZ[1];              // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x54];
    unsigned int directionX[1];              // 64  src: GUESS (low)
    unsigned int directionY[1];              // 68  src: GUESS (low)
    unsigned int directionZ[1];              // 6C  src: GUESS (low)
};
}

// sub_1410009b0  name: BSDecalPlacementVectorExtraData::CopyMembers  // src: LE_MAP (?CopyMembers@BSDecalPlacementVectorExtraData@@IAEXPAV1@AAVNiCloningProcess@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.1, gap 4.6)
// Copies entry array from a1 to a2: allocates 0xC4-byte records per entry, initializes them, and copies sub-records.
unsigned short* BSDecalPlacementVectorExtraData::CopyMembers(BSDecalPlacementVectorExtraData* dest /* src: GUESS (medium) */, NiCloningProcess* ctx /* src: GUESS (low) */) {
    SKD_FN(1410009b0);
    unsigned short* lastEntry;  // src: GUESS (low)
    unsigned short entryIdx;  // src: GUESS (high)
    Struct_1410009b0_rec* rec;  // src: GUESS (medium)
    unsigned short* newRec;  // src: GUESS (medium)
    s64 loopCount;  // src: GUESS (high)
    float* vec;  // src: GUESS (medium)
    unsigned short subIdx;  // src: GUESS (medium)
    unsigned short* srcSub;  // src: GUESS (medium)
    char* dstSub;  // src: GUESS (medium)
    unsigned long long curSub;  // src: GUESS (medium)
    unsigned long long off3;  // src: GUESS (low)

    ((NiIntegerExtraData*)this)->CopyMembers(dest, ctx);
    lastEntry = (unsigned short*)(uintptr_t)this->groupCount;
    dest->groupCount = (unsigned short)(uintptr_t)lastEntry;
    for (entryIdx = 0; entryIdx < this->groupCount; ++entryIdx) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        rec = (Struct_1410009b0_rec*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xC4, 0, false);
        newRec = (unsigned short*)rec;
        if (rec) {
            // Zero the 0xC4-byte record before filling the float defaults.
            *(unsigned short*)rec = 0;
            loopCount = 8;
            *(unsigned long long*)rec->unk04 = 0;
            *(unsigned long long*)rec->unk0C = 0;
            *(unsigned long long*)rec->unk14 = 0;
            *(unsigned long long*)rec->unk1C = 0;
            *(unsigned long long*)rec->unk24 = 0;
            *(unsigned long long*)rec->unk2C = 0;
            *(unsigned long long*)rec->unk34 = 0;
            *(unsigned long long*)rec->unk3C = 0;
            *(unsigned long long*)rec->unk44 = 0;
            *(unsigned long long*)rec->unk4C = 0;
            *(unsigned long long*)rec->unk54 = 0;
            *(unsigned long long*)rec->unk5C = 0;
            *(unsigned long long*)rec->unk64 = 0;
            *(unsigned long long*)rec->unk6C = 0;
            *(unsigned long long*)rec->unk74 = 0;
            *(unsigned long long*)rec->unk7C = 0;
            *(unsigned long long*)rec->unk84 = 0;
            *(unsigned long long*)rec->unk8C = 0;
            *(unsigned long long*)rec->unk94 = 0;
            *(unsigned long long*)rec->unk9C = 0;
            *(unsigned long long*)rec->unkA4 = 0;
            *(unsigned long long*)rec->unkAC = 0;
            *(unsigned long long*)rec->unkB4 = 0;
            *(unsigned long long*)rec->unkBC = 0;
            vec = (float*)&rec->unk0C;
            do {
                vec[-2] = NiPoint3_ZERO;
                vec += 3;
                vec[-4] = g_HighProcessData_ctor_float;
                vec[-3] = g_HighProcessData_ctor_float_2;
                vec[19] = NiPoint3_ZERO;
                vec[20] = g_HighProcessData_ctor_float;
                vec[21] = g_HighProcessData_ctor_float_2;
                --loopCount;
            } while (loopCount);
        } else {
            newRec = 0;
        }
        subIdx = 0;
        *(unsigned short**)ARRAY_ELEMENT(void*, ((Struct_1410009b0_dest_a*)dest)->groups, entryIdx) = newRec;
        lastEntry = *ARRAY_ELEMENT(unsigned short*, (&this->groups), entryIdx);  // src: GUESS (confidence: medium) (read off the code: member none)
        *newRec = *lastEntry;
        srcSub = *ARRAY_ELEMENT(unsigned short*, (&this->groups), entryIdx);
        if (*srcSub) {
            dstSub = *(char**)ARRAY_ELEMENT(void*, ((Struct_1410009b0_dest_a*)dest)->groups, entryIdx);
            do {
                curSub = subIdx;
                subIdx = subIdx + 1;
                off3 = 3 * curSub;
                ((Struct_1410009b0_dstSub_a*)dstSub)->positionX[off3] = *(unsigned int*)&srcSub[6 * curSub + 2];
                ((Struct_1410009b0_dstSub_a*)dstSub)->positionY[off3] = *(unsigned int*)&srcSub[6 * curSub + 4];
                ((Struct_1410009b0_dstSub_a*)dstSub)->positionZ[off3] = *(unsigned int*)&srcSub[6 * curSub + 6];
                ((Struct_1410009b0_dstSub_a*)dstSub)->directionX[off3] = *(unsigned int*)&srcSub[6 * curSub + 0x32];
                ((Struct_1410009b0_dstSub_a*)dstSub)->directionY[off3] = *(unsigned int*)&srcSub[6 * curSub + 0x34];
                lastEntry = (unsigned short*)(uintptr_t)*(unsigned int*)&srcSub[6 * curSub + 0x36];
                ((Struct_1410009b0_dstSub_a*)dstSub)->directionZ[off3] = (unsigned int)(uintptr_t)lastEntry;
            } while (subIdx < *srcSub);
        }
    }
    return lastEntry;  // src: GUESS (low)
}

// sub_1410010e0  name: BSDecalPlacementVectorExtraData::~BSDecalPlacementVectorExtraData  // src: GUESS (confidence: high) (resets vtable twice, frees slot array and linked list, then tail-calls base dtor)
// BSDecalPlacementVectorExtraData dtor body: free slots and list, reset vtable, tail-call base dtor.
void BSDecalPlacementVectorExtraData::Destruct() {
    SKD_FN(1410010e0);
    (*(void**)this) = BSDecalPlacementVectorExtraData_vftable;
    void** slots = &this->groups;  // src: GUESS (medium) 8-slot pointer array groups..unk58
    size_t remaining = 8;  // src: GUESS (medium) loop counter for the slot array
    do {
        if (*slots) ((FreeFn)operator_delete_sized)(*slots, 0xc4);
        *slots++ = 0;
        --remaining;
    } while (remaining);
    Struct_1410010e0_cur* node = (Struct_1410010e0_cur*)this->nodesHead;  // src: GUESS (medium) head of a singly linked free list
    while (node) {
        Struct_1410010e0_cur* cur = node;  // src: GUESS (medium) node being freed
        node = (Struct_1410010e0_cur*)node->next;
        cur->unk10 = 0;
        ((FreeFn)operator_delete_sized)(cur, 0x18);
    }
    this->unk78 = 0;
    this->nodesHead = 0;
    this->unk70 = 0;
    (*(void**)this) = NiIntegerExtraData_vftable;
    this->Destruct_140ef9b00();
}
