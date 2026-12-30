// name: hkbBehaviorClient::processCharacterSkinInfo  // src: GUESS (confidence: low) (finds the character's record and makes its data new, or reports that it does not exist; receiveObjectCallback calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// Refreshes a behavior client's character record; logs an error when the character is missing.
#include "types/hkError.h"
#include "types/Struct_141105570.h"
#include "types/Struct_1411052b0.h"
#include "global_names.h"  // global names

namespace {
// Struct_141105bd0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141105bd0_a1 {
    unsigned char _pad_0[0x30];
    char* listeners;                        // 30  src: GUESS (medium)
    int listenerCount;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_141105bd0_a1) == 0x40, "Struct_141105bd0_a1 layout");
}
struct RefObj;
extern "C" char* hkbBehaviorClient_getCharacterStateById(char* self, void* key);  // 141104fb0
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_clear(char* obj);  // 140aa6680
extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char*);  // 140aaf000
extern "C" void** DAT_14325a898;

extern "C" void sub_141105bd0(Struct_141105bd0_a1* self /* src: GUESS (medium) */, Struct_141105570* command /* src: GUESS (medium) */) {
    Struct_1411052b0* element = (Struct_1411052b0*)hkbBehaviorClient_getCharacterStateById((char*)self, command->characterId);
    if (element) {
        char* unk18 = (char*)command->unk18;
        if (unk18)
            hkReferencedObject_AddReference(unk18);
        char* unk90 = (char*)element->unk90;
        if (unk90)
            hkReferencedObject_RemoveReference((RefObj*)unk90);
        element->unk90 = command->unk18;
        char* unk98 = (char*)element->unk98;
        if (unk98)
            hkReferencedObject_RemoveReference((RefObj*)unk98);
        int index = 0;
        element->unk98 = 0;
        hkMapBase_unsigned_long_long_unsigned_long_long_clear((char*)element->unkA0);
        element->unkAC = 0;
        element->unk58 = 0;
        char* unk40 = (char*)element->unk40;
        int lastIndex = element->unk48 - 1;
        for (long long i = lastIndex; i >= 0; i--) {
            char* oldBinding = ((char**)unk40)[i];
            if (oldBinding)
                hkReferencedObject_RemoveReference((RefObj*)oldBinding);
            ((char**)unk40)[i] = 0;
        }
        element->unk48 = 0;
        element->unk68 = 0;
        element->unk38 = 0;
        if (self->listenerCount > 0) {
            long long offset = 0;
            do {
                char* obj = *(char**)(offset + self->listeners);
                (*(void (**)(void*, void*, void*, unsigned long long, void*))(*(char**)obj + 0x30))(
                    obj, self, command->characterId,
                    element->unk78 & 0xFFFFFFFFFFFFFFFEull, command);
                obj = *(char**)(offset + self->listeners);
                (*(void (**)(void*, void*, void*, unsigned long long))(*(char**)obj + 0x48))(
                    obj, self, command->characterId,
                    element->unk78 & 0xFFFFFFFFFFFFFFFEull);
                obj = *(char**)(offset + self->listeners);
                (*(void (**)(void*, void*, void*))(*(char**)obj + 0x60))(
                    obj, self, command->characterId);
                ++index;
                offset += 8;
            } while (index < self->listenerCount);
        }
    } else {
        void* skinTransforms[4];
        char buffer[536];
        hkErrStream_ctor(skinTransforms, buffer, 0x200);
        hkOstream_write_char_const((char*)skinTransforms, "Character does not exist in client.");  // retail string 0x141a97ef0
        void** logger = hkSingleton_hkError_s_instance;
        ((hkError*)logger)->message(1, 0x4FDA0114u, buffer, "VisualDebugger\\Client\\hkbBehaviorClient.cpp", 0x260);
        hkOstream_dtor_aeed0(skinTransforms);
    }
}
