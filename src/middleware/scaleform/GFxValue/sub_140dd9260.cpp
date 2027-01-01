// name: GFxButtonCharacter::OnKeyEvent  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.704, 1 matched callees agree; declared bool GFxButtonCharacter::OnKeyEvent(GFxEventId const &,int *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dd9260: Scaleform GFx interactive object key event handler
#include "types/GFxMovieRoot__ActionEntry.h"
#include "types/GFxButtonCharacter.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140dd9260_v39: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd9260_v39 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned int length;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd9260_v39) == 0x1C, "Struct_140dd9260_v39 layout");
}

namespace {
// Struct_140dd9260_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd9260_v6 {
    unsigned char _pad_0[0xF0];
    unsigned char StringContext_pContext[0x8];           // F0  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GASEnvironment)
    unsigned char StringContext_SWFVersion;                // F8  src: GUESS (low) (field of GASEnvironment)
};
static_assert(sizeof(Struct_140dd9260_v6) == 0xF9, "Struct_140dd9260_v6 layout");
}

namespace {
// Struct_140dd9260_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd9260_v7 {
    unsigned char _pad_0[0x2510];
    unsigned char ActionQueue[0xD0];        // 2510  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GFxMovieRoot)
    unsigned int Flags;               // 25E0  src: GUESS (low) (field of GFxMovieRoot)
};
static_assert(sizeof(Struct_140dd9260_v7) == 0x25E4, "Struct_140dd9260_v7 layout");
}

namespace {
// Struct_140dd9260_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd9260_a2 {
    unsigned int eventId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned short keyCode;               // 08  src: GUESS (medium)
    unsigned char asciiCode;                // 0A  src: GUESS (medium)
    unsigned char controllerIndex;                // 0B  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140dd9260_a2) == 0x10, "Struct_140dd9260_a2 layout");
}

namespace {
struct Obj;

struct EventObj {
    uint64_t type;
    uint16_t keyCode;
    uint8_t asciiCode;
    uint8_t controllerIdx;
    uint16_t wcharCode;
    uint16_t pad;
};
}  // namespace

extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" unsigned long long* GASValueProperty_delete_27890(void* self, unsigned long long* out, char** baseRef);  // 140d27890
extern "C" void* GFxMovieRoot_ActionQueueType_InsertEntry(char* a1, int kind);  // 140d4aca0
extern "C" bool GFxMovieRoot_IsKeyboardFocused(char* movieRoot, void* buttonCharacter, unsigned int controllerIndex);  // 140d63150

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140dd9260(GFxButtonCharacter* self, Struct_140dd9260_a2* object /* src: GUESS (low) */, uint32_t* modifierFlags /* src: GUESS (low) */) {
    Struct_140dd9260_v6* environment = (Struct_140dd9260_v6*)((char* (*)(char*))((const GFxButtonCharacter_vtbl*)self->__vftable)->GetASEnvironment_1C)((char*)self);
    Struct_140dd9260_v39* keyString;
    GASValueProperty_delete_27890(object, (unsigned long long*)&keyString, (char**)&environment->StringContext_pContext);
    Struct_140dd9260_v7* movieRoot = (Struct_140dd9260_v7*)((char* (*)(char*))((const GFxButtonCharacter_vtbl*)self->__vftable)->GetMovieRoot)((char*)self);

    if (keyString->length > 0) {
        uint32_t keyType = object->eventId - 0x40;
        char buffer[32];
        buffer[0] = 0;
        if ((keyType & 0xFFFFFFBF) == 0) {
            char* subObj = (char*)&self->unk98;
            if ((*(bool (**)(char*, char*, unsigned long long*, char*))(*(uint64_t*)subObj + 0x58))(
                    subObj, (char*)&environment->StringContext_pContext, (unsigned long long*)&keyString, buffer)) {
                if (environment->StringContext_SWFVersion >= 6u &&
                    GFxMovieRoot_IsKeyboardFocused((char*)movieRoot, self, (uint32_t)(int32_t)(int8_t)object->controllerIndex)) {
                    GFxMovieRoot__ActionEntry* actionEntry = (GFxMovieRoot__ActionEntry*)GFxMovieRoot_ActionQueueType_InsertEntry((char*)&movieRoot->ActionQueue, 4);
                    if (actionEntry) {
                        __m128i keyPayload = _mm_loadu_si128((const __m128i*)object);
                        (*(int32_t*)&actionEntry->Type) = 2;
                        self->RefCount += 1;
                        void* unk10 = actionEntry->pCharacter;
                        if (unk10)
                            GRefCountNTSImpl_Release(unk10);
                        actionEntry->pCharacter = (GFxASCharacter*)self;
                        void* unk18 = actionEntry->pActionBuffer;
                        if (unk18)
                            GRefCountNTSImpl_Release(unk18);
                        actionEntry->pActionBuffer = 0;
                        _mm_storeu_si128((__m128i*)&(*(void**)&actionEntry->EventId), keyPayload);
                    }
                }
            }
        }
        GASValue_dtor(buffer);
    }

    if (object->eventId == 0x40) {
        if ((*modifierFlags & 0x10000) == 0) {
            EventObj ev1;
            ev1.keyCode = object->keyCode;
            ev1.asciiCode = object->asciiCode;
            ev1.type = 0x20000;
            ev1.wcharCode = 0;
            ev1.controllerIdx = 0;
            if (((bool (*)(char*, EventObj*))((const GFxButtonCharacter_vtbl*)self->__vftable)->OnButtonEvent)((char*)self, &ev1))
                *modifierFlags |= 0x10000u;
        }
        if (GFxMovieRoot_IsKeyboardFocused((char*)movieRoot, self, (uint32_t)(int32_t)(int8_t)object->controllerIndex)) {
            uint16_t unk08 = object->keyCode;
            if (unk08 == 0xD || unk08 == 0x20) {
                bool proceed = ((bool (*)(char*))((const GFxButtonCharacter_vtbl*)self->__vftable)->IsFocusRectEnabled)((char*)self);
                if (!proceed) {
                    uint32_t maskedBits = (movieRoot->Flags >> 0x1A) & 3;
                    if (maskedBits == 3)
                        maskedBits = 0xFFFFFFFF;
                    if (maskedBits == 1)
                        proceed = true;
                }
                if (proceed) {
                    EventObj ev2;
                    ev2.controllerIdx = object->controllerIndex;
                    ev2.type = 0x400;
                    ev2.keyCode = 0xD;
                    ev2.asciiCode = 0;
                    ev2.wcharCode = 0;
                    ((void (*)(char*, EventObj*))((const GFxButtonCharacter_vtbl*)self->__vftable)->OnButtonEvent)((char*)self, &ev2);

                    self->RefCount += 1;
                    (*(void (**)(char*, float, uint32_t))(*(uint64_t*)movieRoot + 0x128))((char*)movieRoot, 0.0f, 0);

                    EventObj ev3;
                    ev3.controllerIdx = object->controllerIndex;
                    ev3.type = 0x800;
                    ev3.keyCode = 0xD;
                    ev3.asciiCode = 0;
                    ev3.wcharCode = 0;
                    ((void (*)(char*, EventObj*))((const GFxButtonCharacter_vtbl*)self->__vftable)->OnButtonEvent)((char*)self, &ev3);

                    GRefCountNTSImpl_Release(self);
                }
            }
        }
    }

    Obj* stringRef = (Obj*)keyString;
    if (--keyString->refCount == 0)
        GASStringNode_ReleaseNode(stringRef);

    return true;
}
