// name: GFxButtonCharacter::OnButtonEvent  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.667, 5 matched callees agree; declared bool GFxButtonCharacter::OnButtonEvent(GFxEventId const &))
// sub_140dd8cb0: Scaleform GFx sprite/button input event handler (state transitions + action queueing)
#include "types/GFxEventId.h"
#include "types/GFxMovieRoot__ActionEntry.h"
#include "types/GFxButtonCharacter.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "types/GASActionBuffer.h"

namespace {
// Struct_140dd8cb0_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd8cb0_mgr {
    unsigned char _pad_0[0x2510];
    unsigned char ActionQueue[0x8];  // 2510  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GFxMovieRoot)
};
static_assert(sizeof(Struct_140dd8cb0_mgr) == 0x2518, "Struct_140dd8cb0_mgr layout");
}

namespace {
// Struct_140dd8cb0_parent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd8cb0_parent {
    unsigned char _pad_0[0x98];
    unsigned char objectInterface[0x8];  // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd8cb0_parent) == 0xA0, "Struct_140dd8cb0_parent layout");
}

namespace {
// Struct_140dd8cb0_root: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd8cb0_root {
    unsigned char _pad_0[0xF0];
    unsigned char StringContext_pContext[0x8];  // F0  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GASEnvironment)
};
static_assert(sizeof(Struct_140dd8cb0_root) == 0xF8, "Struct_140dd8cb0_root layout");
}

namespace {
// Struct_140dd8cb0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd8cb0_ctx {
    unsigned char _pad_0[0xF0];
    char* heapContainer;  // F0  src: GUESS (low)
};
static_assert(sizeof(Struct_140dd8cb0_ctx) == 0xF8, "Struct_140dd8cb0_ctx layout");
}

namespace {
// Struct_140dd8cb0_heapContainer: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd8cb0_heapContainer {
    unsigned char _pad_0[0x520];
    void* allocObj;  // 520  src: GUESS (low)
};
static_assert(sizeof(Struct_140dd8cb0_heapContainer) == 0x528, "Struct_140dd8cb0_heapContainer layout");
}

namespace {
// Struct_140dd8cb0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd8cb0_item {
    unsigned char _pad_0[0x10];
    void* bufferData;                        // 10  src: GUESS (medium)
    unsigned int bufferLength;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140dd8cb0_item) == 0x20, "Struct_140dd8cb0_item layout");
}

namespace {
// Struct_140dd8cb0_strPtr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd8cb0_strPtr {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned int length;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140dd8cb0_strPtr) == 0x20, "Struct_140dd8cb0_strPtr layout");
}

namespace {
struct Obj;
struct ActionEntry {
    int32_t flags;
    int32_t pad04;
    char** items;
    uint64_t count;
    uint64_t pad18;
};
struct ActionArray {
    char pad00[0x40];
    ActionEntry* data;
    uint64_t size;
};
}

extern "C" void GRefCountNTSImpl_Release(void* self);  // 140cf3270
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void** GASObjectInterface_ToSprite_14810(void** self);  // 140d14810
extern "C" GASActionBuffer* GASActionBuffer_ctor(char* self, void** stringContext, char* pbufferData);  // 140d1c1c0
extern "C" int sub_140d1edf0(void* keyEvent);
extern "C" unsigned long long* GASValueProperty_delete_27890(void* self, unsigned long long* out, char** baseRef);  // 140d27890
extern "C" void* GFxMovieRoot_ActionQueueType_InsertEntry(char* a1, int kind);  // 140d4aca0
extern "C" __int64 GFxSprite_AddActionBuffer(char* self, char* actionBuffer, int prio);  // 140d5b920
extern "C" void GFxButtonCharacter_RecreateCharacters(GFxButtonCharacter* a1);  // 140dda760

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140dd8cb0(GFxButtonCharacter* buttonCharacter /* src: GUESS (medium) */, GFxEventId* keyEvent /* src: GUESS (medium) */) {
    uint16_t flags96 = buttonCharacter->Flags;
    if ((flags96 & 0x100) != 0)
        return 0;
    if (buttonCharacter->Depth < -1)
        return 0;
    if (((uint8_t)(flags96 >> 4) & 1) != 0)
        return 0;
    uint32_t flagsE8 = *(uint32_t*)&buttonCharacter->stateFlags;
    if (((uint8_t)(flagsE8 >> 4) & 1) == 0)
        return 0;

    bool handled = false;
    if (keyEvent->RollOverCnt == 0) {
        uint32_t evType = keyEvent->Id;
        switch (evType) {
        case 0x400:
        case 0x8000:
            buttonCharacter->mouseState = 1;
            break;
        case 0x800:
        case 0x2000:
            buttonCharacter->mouseState = 2;
            break;
        case 0x1000:
        case 0x4000:
            buttonCharacter->mouseState = 0;
            break;
        case 0x10000:
            buttonCharacter->mouseState = ((~(flagsE8 >> 13)) & 1u) * 2u;
            break;
        case 0x20000:
            break;
        default:
            return 0;
        }

        uint32_t evType2 = keyEvent->Id;
        int keyCode = 0;
        int mask = 0;
        if (evType2 == 0x2000) {
            mask = 1;
        } else if (evType2 == 0x4000) {
            mask = 2;
        } else if (evType2 == 0x400) {
            mask = 4;
        } else if (evType2 == 0x800) {
            mask = 8;
        } else if (evType2 == 0x10000) {
            mask = 0x10;
        } else if (evType2 == 0x8000) {
            mask = 0x20;
        } else if (evType2 == 0x1000) {
            mask = 0x40;
        } else if (evType2 == 0x20000) {
            keyCode = sub_140d1edf0(keyEvent);
        }

        GFxButtonCharacter_RecreateCharacters(buttonCharacter);
        Struct_140dd8cb0_parent* parent = (Struct_140dd8cb0_parent*)buttonCharacter->pParent;
        if (parent) {
            void** target = GASObjectInterface_ToSprite_14810((void**)&parent->objectInterface);
            if (target) {
                ActionArray* arr = (ActionArray*)buttonCharacter->buttonDef;
                uint32_t idx = 0;
                if (arr->size > 0) {
                    do {
                        ActionEntry* entry = &arr->data[idx];
                        int eflags = entry->flags;
                        if ((eflags & mask) != 0 || (keyCode > 0 && ((eflags >> 9) & 0x7F) == keyCode)) {
                            Struct_140dd8cb0_ctx* ctx = (Struct_140dd8cb0_ctx*)(*(char* (**)(void*))(*(char**)target + 0xE0))(target);
                            arr = (ActionArray*)buttonCharacter->buttonDef;
                            uint64_t itemCount = arr->data[idx].count;
                            if (itemCount != 0) {
                                for (uint64_t j = 0; j < itemCount; ++j) {
                                    arr = (ActionArray*)buttonCharacter->buttonDef;
                                    Struct_140dd8cb0_item* item = (Struct_140dd8cb0_item*)arr->data[idx].items[j];
                                    if (item->bufferLength >= 1 && *(uint8_t*)item->bufferData != 0) {
                                        Struct_140dd8cb0_heapContainer* heapContainer = (Struct_140dd8cb0_heapContainer*)ctx->heapContainer;
                                        void* allocObj = heapContainer->allocObj;
                                        char* mem = (*(char* (**)(void*, uint64_t, uint64_t))(*(char**)allocObj + 0x50))(allocObj, 0x40, 0);
                                        char* constructed = nullptr;
                                        if (mem) {
                                            arr = (ActionArray*)buttonCharacter->buttonDef;
                                            constructed = (char*)GASActionBuffer_ctor(mem, (void**)&ctx->heapContainer, arr->data[idx].items[j]);
                                        }
                                        GFxSprite_AddActionBuffer((char*)target, constructed, 4);
                                        if (constructed)
                                            GRefCountNTSImpl_Release(constructed);
                                    }
                                }
                                handled = true;
                            }
                        }
                        arr = (ActionArray*)buttonCharacter->buttonDef;
                        ++idx;
                    } while ((uint64_t)idx < arr->size);
                }
            }
        }
    }

    Struct_140dd8cb0_root* root = (Struct_140dd8cb0_root*)((char* (*)(char*))((const GFxButtonCharacter_vtbl*)buttonCharacter->__vftable)->GetASEnvironment_1C)((char*)buttonCharacter);
    if (root) {
        char** envPtr = (char**)&root->StringContext_pContext;
        unsigned long long strObj = 0;
        GASValueProperty_delete_27890(keyEvent, &strObj, envPtr);
        Struct_140dd8cb0_strPtr* strPtr = (Struct_140dd8cb0_strPtr*)strObj;
        if (strPtr->length > 0) {
            char localBuf[40];
            localBuf[0] = 0;
            void* subObj = &buttonCharacter->unk98;
            if ((*(uint8_t (**)(void*, char**, unsigned long long*, char*))(*(char**)subObj + 0x58))(subObj, envPtr, &strObj, localBuf)) {
                handled = true;
                Struct_140dd8cb0_mgr* mgr = (Struct_140dd8cb0_mgr*)((char* (*)(char*))((const GFxButtonCharacter_vtbl*)buttonCharacter->__vftable)->GetMovieRoot)((char*)buttonCharacter);
                GFxMovieRoot__ActionEntry* qentry = (GFxMovieRoot__ActionEntry*)GFxMovieRoot_ActionQueueType_InsertEntry((char*)&mgr->ActionQueue, 4);
                if (qentry) {
                    __m128i evCopy = _mm_loadu_si128((const __m128i*)keyEvent);
                    (*(int32_t*)&qentry->Type) = 2;
                    buttonCharacter->RefCount += 1;
                    void* old10 = qentry->pCharacter;
                    if (old10)
                        GRefCountNTSImpl_Release(old10);
                    qentry->pCharacter = (GFxASCharacter*)buttonCharacter;
                    void* old18 = qentry->pActionBuffer;
                    if (old18)
                        GRefCountNTSImpl_Release(old18);
                    qentry->pActionBuffer = 0;
                    _mm_storeu_si128((__m128i*)&(*(void**)&qentry->EventId), evCopy);
                }
            }
            GASValue_dtor(localBuf);
            strPtr = (Struct_140dd8cb0_strPtr*)strObj;
        }
        if ((strPtr->refCount -= 1) == 0)
            GASStringNode_ReleaseNode((Obj*)strPtr);
    }
    return (unsigned int)(unsigned char)(handled ? 1 : 0);
}
