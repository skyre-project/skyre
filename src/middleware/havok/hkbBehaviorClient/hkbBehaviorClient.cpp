// hkbBehaviorClient: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbBehaviorClient.h
#include "types/hkbBehaviorClient.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "second_base.h"
// Opaque_141104fb0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141104fb0_key;
namespace {
struct Elem {
    char pad0[0x70];
    void* key;
};

struct Container {
    char pad0[0x20];
    Elem** data;
    int count;
};
}
// Opaque_141105490_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141105490_a2;
extern "C" char DAT_1433393c0[];
extern "C" char DAT_143339440[];
extern "C" char DAT_1433394c0[];
extern "C" char DAT_143339540[];
extern "C" char DAT_143339610[];
extern "C" char DAT_143339690[];
extern "C" char DAT_143339710[];
extern "C" char DAT_143339790[];
extern "C" char DAT_143339810[];
extern "C" char DAT_143339910[];
extern "C" void hkbBehaviorClient_handleCharacterAddedInfo(char* a1, char* a2);
extern "C" void hkbBehaviorClient_handleCharacterCommand(void* client, const void* command);
extern "C" void hkbBehaviorClient_processCharacterStepInfo(void* self, void* stepInfo);
extern "C" void sub_141105bd0(void* self, void* command);
extern "C" void* sub_141105da0(void* client, void* request);
extern "C" void* sub_141105fe0(void* client, void* request);
extern "C" void hkbBehaviorClient_handleBehaviorGraphInternalStateInfo(void* client, const void* command);
extern "C" long long hkbBehaviorClient_processSimulationState(void* self, void* src);
extern "C" void sub_141106a70(char* self, char* referencedObject);
extern "C" void** hkbBehaviorClient_handleBehaviorEvents(char* self, char* info);

// sub_141104fb0  name: hkbBehaviorClient::getCharacterStateById  // src: GUESS (confidence: high) (searches the client's character states for the character id; the library declares exactly this)
// sub_141104fb0: find entry in array at +0x20/+0x28 whose +0x70 field equals key
void* hkbBehaviorClient::getCharacterStateById(void* key__p) {
    SKD_FN(141104fb0);
    Container* self = (Container*)this;
    Opaque_141104fb0_key* key = (Opaque_141104fb0_key*)key__p;
    int i = 0;
    if (self->count > 0) {
        Elem** arr = self->data;
        for (intptr_t idx = 0, n = self->count; idx < n; ++i, ++idx) {
            if (arr[idx]->key == key)
                return arr[i];
        }
    }
    return nullptr;
}

// sub_141105490  name: hkbBehaviorClient::receiveObjectCallback  // src: LE_MAP (?receiveObjectCallback@hkbBehaviorClient@@UAEXPAVhkReferencedObject@@PBVhkClass@@@Z, matched by vtable slot 0x1 of hkbBehaviorClient (+0x10))
// sub_141105490: -0x10 adjustor thunk dispatching on type descriptor r8 to 10 handlers.
void hkbBehaviorClient::receiveObjectCallback_141105490(void* object__p, void* klass) {
    SKD_FN(141105490);
    const WholeObject<hkbBehaviorClient, 0x10> self(this);  // called through the hkRemoteObjectClientSideListener part at 10
    Opaque_141105490_a2* object = (Opaque_141105490_a2*)object__p;
    if (klass == g_hkClass_4) {
        hkbBehaviorClient_handleCharacterAddedInfo((char*)self, (char*)object);
    } else if (klass == g_hkClass_5) {
        hkbBehaviorClient_handleCharacterCommand(self, object);
    } else if (klass == g_hkClass_6) {
        hkbBehaviorClient_processCharacterStepInfo(self, object);
    } else if (klass == g_hkClass_8) {
        sub_141105bd0(self, object);
    } else if (klass == g_hkClass_7) {
        sub_141105da0(self, object);
    } else if (klass == g_hkClass_10) {
        sub_141105fe0(self, object);
    } else if (klass == g_hkClass_11) {
        hkbBehaviorClient_processSimulationState(self, object);
    } else if (klass == g_hkClass_12) {
        sub_141106a70((char*)self, (char*)object);
    } else if (klass == g_hkClass_13) {
        hkbBehaviorClient_handleBehaviorGraphInternalStateInfo(self, object);
    } else if (klass == g_hkClass_9) {
        hkbBehaviorClient_handleBehaviorEvents((char*)self, (char*)object);
    }
}
