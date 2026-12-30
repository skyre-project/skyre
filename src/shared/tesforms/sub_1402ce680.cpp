// name: ProcessRefTableEntries  // src: GUESS (confidence: low) (walks 16-byte entries at self+0x20 with refcounting, fixes up objects, clears extra-data records, re)
// sub_1402ce680: iterates the occupied 16-byte entries of the table at self+0x20 (count at +4). Each entry's
// ref-counted object (refcount at +0x28) is processed with the context at *ctx: unless its type word (+0x40) is
// one of three well-known globals it is fixed up via sub_1402d3d80 (type 0x3E) or sub_1402ee6d0, flagged through
// the byte at ctx[0][1], and, when sub_1402e49c0 says so, its extra-data record (vfunc 0x380 -> vfunc 0x28) is
// cleared. Returns 1.
#include "types/TESBoundObject.h"
#include "types/BSFadeNode.h"
#include "types/BSHandleRefObject.h"
#include "types/NiObject.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1402ce680_tableBase_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402ce680_tableBase_el {
    unsigned char unk00[0x10];  // 00
};
}
struct TESObjectREFR;

namespace {
// Struct_1402ce680_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402ce680_entry {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402ce680_entry) == 0x10, "Struct_1402ce680_entry layout");
}

namespace {
// Struct_1402ce680_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402ce680_ctx {
    void* actors;                        // 00  src: GUESS (medium)
    void* needsUpdate;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1402ce680_ctx) == 0x10, "Struct_1402ce680_ctx layout");
}

namespace {
// Struct_1402ce680_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402ce680_self {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* tableBase;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1402ce680_self) == 0x28, "Struct_1402ce680_self layout");
}

extern "C" long long DAT_1431df250;
extern "C" long long DAT_1431df240;
extern "C" long long DAT_1431df258;
extern "C" void BSTArray_NiPointer_T_push_back(void* self, void* src /* src: GUESS (low) */);  // 1402d3d80
extern "C" unsigned char TESObjectREFR_GetVisibleDistant(TESObjectREFR* obj /* src: GUESS (low) */);  // 1402e49c0
extern "C" void TESObjectREFR_UpdateReference3D(void* obj /* src: GUESS (low) */);  // 1402ee6d0

extern "C" long long sub_1402ce680(Struct_1402ce680_self* self, char*** ctxp /* src: GUESS (medium) pointer to the processing context */) {
    char* tableBase = (char*)self->tableBase;  // src: GUESS (medium) first 16-byte table entry
    Struct_1402ce680_entry* entry = 0;  // src: GUESS (medium) current occupied entry
    char* entryEnd = 0;  // src: GUESS (medium) one past the last table entry
    if (tableBase) {
        entryEnd = (char*)&((Struct_1402ce680_tableBase_el*)tableBase)[(unsigned long long)self->capacity];
        entry = (Struct_1402ce680_entry*)tableBase;
        unsigned char foundOccupied = 0;  // src: GUESS (medium) set once an occupied entry is located
        do {
            if ((char*)entry >= entryEnd)
                break;
            if (entry->next)
                foundOccupied = 1;
            else
                ++entry;
        } while (!foundOccupied);
    }
    if ((char*)entry != entryEnd) {
        do {
            TESObjectREFR* entryObj = (TESObjectREFR*)*(char**)entry;  // src: GUESS (medium) ref-counted object in this entry
            TESObjectREFR* heldObj = entryObj;  // src: GUESS (medium) refcounted entry object, kept for release at loop end
            if (entryObj)
                _InterlockedIncrement((volatile long*)&entryObj->_refCount);
            Struct_1402ce680_ctx* ctx = (Struct_1402ce680_ctx*)*ctxp;  // src: GUESS (medium) processing context loaded per entry
            if (entryObj) {
                long long formTypeWord = (long long)entryObj->data.objectReference;  // src: GUESS (medium) type word compared against well-known globals
                if (formTypeWord != pRoomMarker && formTypeWord != pBoundMarker && formTypeWord != pPortalMarker) {
                    TESObjectREFR* typedRef = 0;  // src: GUESS (low) set when the object's type byte is 0x3E
                    if (entryObj->formType == 0x3E)
                        typedRef = entryObj;
                    if (typedRef)
                        BSTArray_NiPointer_T_push_back((char*)ctx->actors, &((long long)heldObj));
                    else
                        TESObjectREFR_UpdateReference3D(entryObj);
                    TESObjectREFR* heldRaw = heldObj;  // src: GUESS (medium) same object as heldObj, as a byte pointer
                    TESBoundObject* heldType = heldRaw->data.objectReference;  // src: GUESS (medium) type record of the held object
                    if ((heldType->formFlags & 0x40) != 0 || heldType->formType == 0x26) {
                        if (heldObj->Get3D2())
                            *(unsigned char*)ctx->needsUpdate = 1;
                    }
                    if (TESObjectREFR_GetVisibleDistant(heldObj)) {
                        if (heldObj->Get3D2()) {
                            NiObject* extra = heldObj->Get3D2();  // src: GUESS (medium) extra-data owner
                            BSFadeNode* rec = extra->AsFadeNode();  // src: GUESS (medium) extra-data record
                            if (rec) {
                                *(unsigned int*)&rec->currentFade = 0;
                                rec->flags &= ~0x4000u;
                                *(unsigned int*)&rec->currentShaderLODLevel = 0;
                            }
                        }
                    }
                }
            }
            TESObjectREFR* held = heldObj;  // src: GUESS (medium) held object for the release step
            if (held) {
                BSHandleRefObject* refBlock = &static_cast<BSHandleRefObject&>(*held);  // src: GUESS (medium) refcount block; release when the count hits zero (low 10 bits)
                if (((_InterlockedExchangeAdd((volatile long*)&refBlock->_refCount, -1) - 1) & 0x3ff) == 0)
                    ((NiRefObject*)refBlock)->DeleteThis();
            }
            do
                ++entry;
            while ((char*)entry < entryEnd && !entry->next);
        } while ((char*)entry != entryEnd);
    }
    return 1;
}
