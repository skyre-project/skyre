// name: hkbBehaviorClient::processBehaviorEventRaised  // src: GUESS (confidence: low) (calls slot 10 of each listener for a character, or reports that it does not exist; receiveObjectCallback calls it)
// sub_141105fe0: iterate a1's child objects and dispatch vfunc +0x50, or log "Character does not exist" on a missing lookup
#include "types/hkError.h"
#include "types/Struct_141105570.h"
#include "global_names.h"  // global names

namespace {
// Struct_141105fe0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141105fe0_a1 {
    unsigned char _pad_0[0x30];
    char* listeners;                        // 30  src: GUESS (medium)
    int listenerCount;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_141105fe0_a1) == 0x40, "Struct_141105fe0_a1 layout");
}
extern "C" void** hkbBehaviorClient_getCharacterStateById(char* self, void* key);  // 141104fb0
extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char*);  // 140aaf000
extern "C" void* DAT_14325a898;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_141105fe0(Struct_141105fe0_a1* client /* src: GUESS (medium) */, Struct_141105570* request /* src: GUESS (medium) */) {
    typedef void** (*VFn)(void*, char*, void*, unsigned long long, bool, int);
    void** result = hkbBehaviorClient_getCharacterStateById((char*)client, request->characterId);
    if (result) {
        int i = 0;
        if (client->listenerCount > 0) {
            long long off = 0;
            do {
                bool f = request->unk20 != 0;
                void* obj = *(void**)(client->listeners + off);
                result = (*(VFn*)(*(char**)obj + 0x50))(
                    obj,
                    (char*)client,
                    request->characterId,
                    (unsigned long long)request->unk18 & 0xFFFFFFFFFFFFFFFEULL,
                    f,
                    request->unk24);
                ++i;
                off += 8;
            } while (i < client->listenerCount);
        }
    } else {
        char errStream[32];
        char buf[520];
        hkErrStream_ctor((void**)errStream, buf, 0x200);
        hkOstream_write_char_const(errStream, "Character does not exist in client.");
        void* logger = hkSingleton_hkError_s_instance;
        ((hkError*)logger)->message(1, 0x4FDA0115u, buf, "VisualDebugger\\Client\\hkbBehaviorClient.cpp", 0x288);
        hkOstream_dtor_aeed0((void**)errStream);
    }
    return result;
}
