// PLAYER_TARGET_LOC: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PLAYER_TARGET_LOC.h
#include "types/PLAYER_TARGET_LOC.h"
#include "types/PlayerCharacter.h"
#include <stdint.h>
#include "types/BGSSaveGameBuffer.h"
#include <intrin.h>
#include "global_names.h"  // global names
namespace {
// Struct_14073e7b0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14073e7b0_node {
    unsigned char _pad_0[0x90];
    unsigned long long list;  // 90  src: GUESS (low)
};
static_assert(sizeof(Struct_14073e7b0_node) == 0x98, "Struct_14073e7b0_node layout");
}
namespace {
// Struct_14073e7b0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14073e7b0_list {
    unsigned long long entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14073e7b0_list) == 0x18, "Struct_14073e7b0_list layout");
}
namespace {
// Struct_14073e7b0_effectList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of PLAYER_TARGET_LOC at the same offsets
struct Struct_14073e7b0_effectList {
    void* world;  // 00
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* secondList;                        // 18  src: GUESS (low)
    unsigned long long targetRef;           // 20  src: GUESS (low)
    unsigned long long arrivalFunc;           // 28
};
static_assert(sizeof(Struct_14073e7b0_effectList) == 0x30, "Struct_14073e7b0_effectList layout");
}
extern "C" unsigned int TESActorBase_GetSex(unsigned long long a);  // 1403afeb0
extern "C" unsigned long long BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer* s, unsigned long long other, unsigned flags);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
extern "C" void Actor_GetSex(char* a);  // 140675bc0
extern "C" unsigned long long Actor_GetActorBase(char* a);  // 14069dcd0
// 14069dcd0
namespace {
__forceinline void WriteRef(char* s, unsigned long long other) {
    reinterpret_cast<unsigned long long (*)(char*, unsigned long long, unsigned int)>(&BGSSaveGameBuffer_SaveFormID_39b00)(s, other, 0);
}

__forceinline void WriteData(char* buf, const void* src, unsigned int n) {
    reinterpret_cast<void (*)(char*, const void*, unsigned int, unsigned int, unsigned int)>(&BGSSaveGameBuffer_SaveDataEndian)(buf, src, n, n, 0);
}

__forceinline int GetIndex(char* a) {
    return reinterpret_cast<int (*)(char*)>(&Actor_GetSex)(a);
}
}
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" uint32_t DAT_14219e55c;
namespace {
struct Obj772a10 {
    uint64_t f00;
    uint64_t f08;
    float f10;
    float f14;
    float f18;
    float f1c;
    float f20;
    float f24;
    uint64_t f28;
    uint64_t f30;
    uint32_t f38;
    uint32_t f3c;
    uint16_t f40;
    uint8_t f42;
};
}

// sub_14073e7b0  name: PLAYER_TARGET_LOC::SaveData  // src: FO4_PDB (?SaveData@PLAYER_TARGET_LOC@@QEBAXPEAVBGSSaveFormBuffer@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.8, 5.3 above the next one)
// sub_14073e7b0: serializes actor/magic target effect arrays and references to the save buffer
void PLAYER_TARGET_LOC::SaveData(BGSSaveGameBuffer* saveBuf /* src: GUESS (medium) */, PlayerCharacter* actor /* src: GUESS (medium) */) {
    SKD_FN(14073e7b0);
    Struct_14073e7b0_effectList* effectList /* src: GUESS (low) */ = (Struct_14073e7b0_effectList*)this;
    // primary ref comes from the actor's base-ref lookup, optional override from effectList+0x28
    unsigned long long ref = *reinterpret_cast<unsigned long long*>(Actor_GetActorBase((char*)actor) + 0x1E8);  // src: GUESS (low)
    WriteRef((char*)saveBuf, ref);

    unsigned long long altRef = effectList->arrivalFunc;  // src: GUESS (low)
    if (altRef) {
        ref = altRef;
    }
    WriteRef((char*)saveBuf, ref);
    WriteRef((char*)saveBuf, (unsigned long long)actor->race);

    unsigned long long actorRef = Actor_GetActorBase((char*)actor);  // src: GUESS (low)
    unsigned int handle = TESActorBase_GetSex(actorRef);  // src: GUESS (low)
    WriteData((char*)saveBuf, &handle, 4u);

    unsigned int count = effectList->count;  // src: GUESS (medium)
    WriteData((char*)saveBuf, &count, 4u);

    for (unsigned int i = 0; i < count; ++i) {
        int slot = GetIndex((char*)actor);  // src: GUESS (low)
        Struct_14073e7b0_node* node = (Struct_14073e7b0_node*)*reinterpret_cast<unsigned long long*>(ref + 8LL * slot + 0x4A8);  // src: GUESS (low)
        unsigned short* entry = nullptr;  // src: GUESS (low)
        if (node) {
            Struct_14073e7b0_list* list = (Struct_14073e7b0_list*)node->list;  // src: GUESS (low)
            if (list && i < list->count) {
                entry = *reinterpret_cast<unsigned short**>(list->entries + 8ULL * i);
            }
        }

        unsigned short entryId;  // src: GUESS (low)
        const void* valSrc;  // src: GUESS (low)
        unsigned int neg1;  // src: GUESS (low)
        unsigned int fltMax;  // src: GUESS (low)
        if (entry) {
            entryId = *entry;
            WriteData((char*)saveBuf, &entryId, 2u);
            unsigned long long* arr = (unsigned long long*)effectList->world;
            WriteData((char*)saveBuf, reinterpret_cast<const void*>(arr[i] + 8ULL), 4u);
            valSrc = reinterpret_cast<const void*>(arr[i] + 0xCULL);
        } else {
            // missing entry: write sentinel id, -1 and FLT_MAX
            entryId = 0xFFFF;
            neg1 = 0xFFFFFFFF;
            fltMax = 0x7F7FFFFF;
            WriteData((char*)saveBuf, &entryId, 2u);
            WriteData((char*)saveBuf, &neg1, 4u);
            valSrc = &fltMax;
        }
        WriteData((char*)saveBuf, valSrc, 4u);
    }

    Struct_14073e7b0_list* arrList = (Struct_14073e7b0_list*)effectList->secondList;  // src: GUESS (medium)
    count = arrList ? arrList->count : 0;
    WriteData((char*)saveBuf, &count, 4u);

    for (unsigned int j = 0; j < count; ++j) {
        unsigned long long listRef = (unsigned long long)actor->race;  // src: GUESS (low)
        int slot = GetIndex((char*)actor);  // src: GUESS (low)
        Struct_14073e7b0_node* node2 = (Struct_14073e7b0_node*)*reinterpret_cast<unsigned long long*>(listRef + 8LL * slot + 0x4A8);  // src: GUESS (low)
        unsigned short* entry2 = nullptr;  // src: GUESS (low)
        if (node2) {
            Struct_14073e7b0_list* list2 = (Struct_14073e7b0_list*)node2->list;  // src: GUESS (low)
            if (list2 && j < list2->count) {
                entry2 = *reinterpret_cast<unsigned short**>(list2->entries + 8ULL * j);
            }
        }

        unsigned short entryId;  // src: GUESS (low)
        const void* valSrc2;  // src: GUESS (low)
        unsigned int neg1;  // src: GUESS (low)
        unsigned int fltMax;  // src: GUESS (low)
        if (entry2) {
            entryId = *entry2;
            WriteData((char*)saveBuf, &entryId, 2u);
            Struct_14073e7b0_list* listHdr = (Struct_14073e7b0_list*)effectList->secondList;
            unsigned long long* arr = reinterpret_cast<unsigned long long*>(listHdr->entries);
            WriteData((char*)saveBuf, reinterpret_cast<const void*>(arr[j] + 8ULL), 4u);
            listHdr = (Struct_14073e7b0_list*)effectList->secondList;
            arr = reinterpret_cast<unsigned long long*>(listHdr->entries);
            valSrc2 = reinterpret_cast<const void*>(arr[j] + 0xCULL);
        } else {
            // missing entry: write sentinel id, -1 and FLT_MAX
            entryId = 0xFFFF;
            neg1 = 0xFFFFFFFF;
            fltMax = 0x7F7FFFFF;
            WriteData((char*)saveBuf, &entryId, 2u);
            WriteData((char*)saveBuf, &neg1, 4u);
            valSrc2 = &fltMax;
        }
        WriteData((char*)saveBuf, valSrc2, 4u);
    }

    WriteRef((char*)saveBuf, effectList->targetRef);  // src: GUESS (low)
}

// sub_140772a10  name: PLAYER_TARGET_LOC::InitDefaultVectorHandleState  // src: GUESS (confidence: low) (zeroes fields and fills two float triples from globals, with barriers, then sets handle and flags)
// sub_140772a10: initializes a 0x48-byte structure with default vector/handle globals and flags
void PLAYER_TARGET_LOC::InitDefaultVectorHandleState() {
    SKD_FN(140772a10);
    Obj772a10* self = (Obj772a10*)this;
    self->f00 = 0;
    self->f08 = 0;
    self->f10 = NiPoint3_ZERO;
    self->f14 = g_HighProcessData_ctor_float;
    self->f18 = g_HighProcessData_ctor_float_2;
    _ReadWriteBarrier();
    self->f1c = NiPoint3_ZERO;
    self->f20 = g_HighProcessData_ctor_float;
    self->f24 = g_HighProcessData_ctor_float_2;
    self->f28 = 0;
    self->f30 = 0;
    self->f38 = BSUntypedPointerHandle_16_10_hNull;
    _ReadWriteBarrier();
    self->f3c = BSUntypedPointerHandle_16_10_hNull;
    self->f40 = 0x100;
    self->f42 = 0;
}
