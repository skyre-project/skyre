// name: hkbBehaviorClient::processBehaviorInfo  // src: GUESS (confidence: low) (makes the character's behaviour arrays new and calls the listeners, or reports that it does not exist; receiveObjectCallback calls it)
// sub_141105da0: rebuild a character's behaviour pointer arrays and run per-entry update callbacks, or log on missing character.
#include "types/hkError.h"
#include "types/Struct_141105150.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141105da0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141105da0_a1 {
    unsigned char _pad_0[0x30];
    char* listeners;                        // 30  src: GUESS (medium)
    int listenerCount;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_141105da0_a1) == 0x40, "Struct_141105da0_a1 layout");
}

namespace {
// Struct_141105da0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141105da0_a2 {
    unsigned char _pad_0[0x10];
    char* characterId;                        // 10  src: GUESS (medium)
    long long unk18;                    // 18
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
    long long unk28;                    // 28
    int unk30;                          // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_141105da0_a2) == 0x38, "Struct_141105da0_a2 layout");
}
extern "C" char DAT_1420bce08[];
extern "C" void* DAT_14325a898;
extern "C" char* hkbBehaviorClient_getCharacterStateById(char* self, char* p);  // 141104fb0
extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char*);  // 140aaf000

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_141105da0(Struct_141105da0_a1* client /* src: GUESS (medium) */, Struct_141105da0_a2* request /* src: GUESS (medium) */) {
    Struct_141105150* charState = (Struct_141105150*)hkbBehaviorClient_getCharacterStateById((char*)client, request->characterId);
    void** result = 0;
    if (charState) {
        int listenerIndex = 0;
        charState->unk18 = 0;
        charState->unk28 = 0;
        int oldCapacity = charState->unk1C;
        int m = oldCapacity & 0x3fffffff;
        if (m < request->unk20) {
            if (oldCapacity >= 0)
                ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(charState->unk10, (unsigned)(8 * m));
            int sz = 8 * request->unk20;
            charState->unk10 = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&sz);
            charState->unk1C = sz / 8;
        }
        long long n = request->unk20;
        char* dst = (char*)charState->unk10;
        charState->unk18 = n;
        if ((int)n > 0) {
            long long d = request->unk18 - (long long)dst;
            do {
                *(long long*)dst = *(long long*)(dst + d);
                dst += 8;
                n -= 1;
            } while (n != 0);
        }
        if ((charState->unk2C & 0x3fffffff) < request->unk30) {
            int m2 = charState->unk2C & 0x3fffffff;
            if (charState->unk2C >= 0)
                ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(charState->unk20, (unsigned)(8 * m2));
            int sz2 = 8 * request->unk30;
            charState->unk20 = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&sz2);
            charState->unk2C = sz2 / 8;
        }
        long long n2 = request->unk30;
        char* dst2 = (char*)charState->unk20;
        charState->unk28 = n2;
        result = (void**)n2;
        if ((int)n2 > 0) {
            long long d2 = request->unk28 - (long long)dst2;
            do {
                *(long long*)dst2 = *(long long*)(dst2 + d2);
                dst2 += 8;
                n2 -= 1;
            } while (n2 != 0);
        }
        if (client->listenerCount > 0) {
            long long off = 0;
            do {
                char* e = *(char**)(client->listeners + off);
                result = (*(void** (**)(char*, char*, void*))(*(char**)e + 0x28))(e, (char*)client, request->characterId);
                ++listenerIndex;
                off += 8;
            } while (listenerIndex < client->listenerCount);
        }
    } else {
        void* errStream[4];
        char buf[512];
        hkErrStream_ctor(errStream, buf, 0x200);
        ((void* (*)(void*, const char*))hkOstream_write_char_const)(errStream, "Character does not exist in client.");
        void* obj = hkSingleton_hkError_s_instance;
        ((hkError*)obj)->message(1, 0x4fda0119u, buf, "VisualDebugger\\Client\\hkbBehaviorClient.cpp", 0x277);
        return ((void** (*)(void**))hkOstream_dtor_aeed0)(errStream);
    }
    return result;
}
