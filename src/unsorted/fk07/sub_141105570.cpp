// name: hkbBehaviorClient::handleCharacterAddedInfo  // src: LE_MAP (?handleCharacterAddedInfo@hkbBehaviorClient@@AAEXABVhkbCharacterAddedInfo@@@Z, matched by unique string "Character already exists in client.")
// sub_141105570: registers a character in hkbBehaviorClient and notifies listeners
#include "types/HavokError.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/Struct_141105570.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141105570_ch_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141105570_ch_2 {
    unsigned char _pad_0[0x78];
    unsigned long long unk78;           // 78
    unsigned long long unk80;           // 80
    unsigned long long unk88;           // 88
};
static_assert(sizeof(Struct_141105570_ch_2) == 0x90, "Struct_141105570_ch_2 layout");
}

namespace {
// Struct_141105570_ch: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141105570_ch {
    unsigned char _pad_0[0xB0];
    unsigned long long unkB0;  // B0
    unsigned char _pad_B8[0x8];
    unsigned char unkC0[0x10];          // C0  src: SHAPE (embedded object: address only)
    unsigned char unkD0[0x10];          // D0  src: SHAPE (embedded object: address only)
    unsigned char unkE0[0x10];          // E0  src: SHAPE (embedded object: address only)
    char* transforms;                        // F0  src: GUESS (low)
    int count;                          // F8  src: GUESS (low)
    int transformCapacity;                          // FC  src: GUESS (low)
};
static_assert(sizeof(Struct_141105570_ch) == 0x100, "Struct_141105570_ch layout");
}

namespace {
struct Struct_141105570_slot;
}
namespace {
// Struct_141105570_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141105570_a1 {
    unsigned char _pad_0[0x20];
    Struct_141105570_slot* characterStates;       // 20  src: GUESS (medium)
    int characterStateCount;                          // 28  src: GUESS (medium)
    int characterStateCapacity;                          // 2C  src: GUESS (medium)
    void* listeners;                        // 30  src: GUESS (medium)
    int listenerCount;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_141105570_a1) == 0x40, "Struct_141105570_a1 layout");
}

namespace {
// Struct_141105570_raw: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141105570_raw {
    unsigned char _pad_0[0x8];
    unsigned short memSize;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_141105570_raw) == 0x10, "Struct_141105570_raw layout");
}

namespace {
// Struct_141105570_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141105570_slot {
    void* characterState;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141105570_slot) == 0x8, "Struct_141105570_slot layout");
}

namespace {
struct hkReferencedObject;
struct RefObj;
struct ArrData;
}

extern "C" unsigned int DAT_14325a844;
extern "C" void* DAT_14325a898;
extern "C" void** DAT_1420bce08[];

extern "C" void* hkbBehaviorClient_getCharacterStateById(char* self, uint64_t a2);  // 141104fb0
extern "C" void hkReferencedObject_AddReference(hkReferencedObject* self);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" unsigned long long* hkStringPtr_assign_a7820(unsigned long long* self, unsigned long long* p);  // 140aa7820
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char* a2);  // 140aaf000
extern "C" char* hkbClientCharacterState_ctor_04170(char* self, long long charKey);  // 141104170

extern "C" void sub_141105570(Struct_141105570_a1* clientList /* src: GUESS (low) */, Struct_141105570* charSource /* src: GUESS (low) */) {
    if (!hkbBehaviorClient_getCharacterStateById((char*)clientList, (unsigned long long)charSource->characterId)) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* mem = tls->heap;
        Struct_141105570_raw* raw = (Struct_141105570_raw*)mem->blockAlloc(0x110);
        raw->memSize = 0x110;
        Struct_141105570_ch* ch = (Struct_141105570_ch*)hkbClientCharacterState_ctor_04170((char*)raw, (long long)charSource->characterId);

        hkStringPtr_assign_a7820(&((Struct_141105570_ch_2*)ch)->unk78, (unsigned long long*)&charSource->unk18);
        hkStringPtr_assign_a7820(&((Struct_141105570_ch_2*)ch)->unk80, (unsigned long long*)&charSource->unk20);
        hkStringPtr_assign_a7820(&((Struct_141105570_ch_2*)ch)->unk88, (unsigned long long*)&charSource->unk28);  // src: GUESS (confidence: low) (read off the code: member Struct_141105570)

        ch->unkB0 = charSource->unk30;
        *(__m128*)ch->unkC0 = *(__m128*)&charSource->unk40;
        *(__m128*)ch->unkD0 = *(__m128*)&charSource->unk50;
        *(__m128*)ch->unkE0 = *(__m128*)&charSource->unk60;

        int count = charSource->unk78;
        int cap = ch->transformCapacity & 0x3FFFFFFF;
        if (cap < count) {
            int want = count;
            if (count < cap * 2)
                want = cap * 2;
            hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, (ArrData*)&ch->transforms, want, 0x30);
        }
        ch->count = count;
        hkString_memCpy(
            ch->transforms,
            (char*)charSource->unk70,
            (char*)(uintptr_t)(unsigned int)(charSource->unk78 * 0x30));

        hkReferencedObject_AddReference((hkReferencedObject*)ch);
        if (clientList->characterStateCount == (clientList->characterStateCapacity & 0x3FFFFFFF))
            hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, (ArrData*)&clientList->characterStates, 8);

        Struct_141105570_slot* slot = &clientList->characterStates[clientList->characterStateCount];
        if (slot) {
            hkReferencedObject_AddReference((hkReferencedObject*)ch);
            slot->characterState = ch;
        }
        ++clientList->characterStateCount;
        hkReferencedObject_RemoveReference((RefObj*)ch);

        int i = 0;
        if (clientList->listenerCount > 0) {
            intptr_t off = 0;
            do {
                void* listener = *(void**)((char*)clientList->listeners + off);
                (*(void (**)(void*, char*, uint64_t, uint64_t))(*(void***)listener + 1))(
                    listener,
                    (char*)clientList,
                    (unsigned long long)charSource->characterId,
                    (unsigned long long)charSource->unk18 & ~1ULL);
                ++i;
                off += 8;
            } while (i < clientList->listenerCount);
        }
        hkReferencedObject_RemoveReference((RefObj*)ch);
    } else {
        void* stream[4];
        char assertBuf[0x200] /* name src: FO4_PDB */;
        hkErrStream_ctor(stream, assertBuf, 0x200);
        hkOstream_write_char_const((char*)stream, "Character already exists in client.");
        void* err = hkSingleton_hkError_s_instance;
        ((HavokError*)err)->message(1, 0x4FDA0112u, assertBuf, "VisualDebugger\\Client\\hkbBehaviorClient.cpp", 0x1ED);
        hkOstream_dtor_aeed0(stream);
    }
}
