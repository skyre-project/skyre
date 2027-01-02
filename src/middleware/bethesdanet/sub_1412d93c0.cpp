// name: bnet::NewRequest_0x23040_1412d93c0  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request with a new reference to the client)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "engine_views.h"

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* bnet_Mods_PublishContentRequest_ctor(void* self, void* pair, void* x, void* y);  // 141365940

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1412d93c0(void** sharedRef /* src: GUESS (medium) */, void** collectionIdPtr /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    void* memory = g_bnet_ModDetails_dtor_pItem(0x23040);
    CountedObject* controlBlock = (CountedObject*)sharedRef[1];
    union {
        __m128i x;
        struct {
            void* a;
            void* b;
        } s;
    } pair;
    pair.x = _mm_setzero_si128();
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)&controlBlock->refCount);
        controlBlock = (CountedObject*)sharedRef[1];
    }
    void* sessionObject = sharedRef[0];
    void* collectionId = *collectionIdPtr;
    pair.s.b = controlBlock;
    pair.s.a = sessionObject;
    return bnet_Mods_PublishContentRequest_ctor(memory, &pair, collectionId, callback);
}
