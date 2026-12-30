// name: BSScript::Array::ClearElements  // src: GUESS (confidence: medium) (walks 16 byte variables, recurses into nested arrays, drops object references; ClearRuntimeState calls it)
// Recursive walk over 16-byte node entries; frees/releases nodes and updates a global once-table.
#include "types/BSScript__Object.h"
#include "types/ScriptBoundObjectRef.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_14149c330_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14149c330_entry {
    unsigned int type;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long payload;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14149c330_entry) == 0x10, "Struct_14149c330_entry layout");
}

namespace {
// Struct_14149c330_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14149c330_owner {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14149c330_owner) == 0x14, "Struct_14149c330_owner layout");
}
struct Rec;
extern "C" void BSScript_Object_Dtor(void* r);  // 14148e1a0
extern "C" void BSScript_Variable_FromObject_90830(void* self, void* srcObj);  // 141490830
extern "C" long long* BSScript_Variable_AsArrayReference(void* p);  // 1414909a0
extern "C" void sub_14149c330(Struct_14149c330_owner* owner /* src: GUESS (low) */);
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_14149c330(Struct_14149c330_owner* owner /* src: GUESS (low) */) {
    BSScript__Object* pendingRelease = 0;  // src: GUESS (low) last node to release after the walk [retyped pendingRelease -> BSScript__Object: GUESS (confidence: medium), read off the code]
    ScriptBoundObjectRef* pending = 0;  // src: GUESS (low) node handed back by sub_141490830
    unsigned idx = 0;  // src: GUESS (medium) loop index over entries
    Struct_14149c330_entry* entry;  // src: GUESS (medium) current 16-byte entry
    unsigned entryTag;  // src: GUESS (low) first dword of entry
    unsigned long long entryKey;  // src: GUESS (low) entry tag widened to 64 bits
    int entryKind;  // src: GUESS (low) 0 = empty, 1 = plain value, 0xB = object-typed
    char isObjectTag;  // src: GUESS (low) set when the tag is in the object range
    int tagKind;  // src: GUESS (low) tag classification used by the release test
    unsigned long long rawValue;  // src: GUESS (low) 64-bit view of entry
    bool isObjectEntry;  // src: GUESS (low) tag falls in the object range
    int tagKindOut;  // src: GUESS (low) reclassified tag written back to entryTag
    long long* innerRef;  // src: GUESS (low) pointer read from the object handle
    if (owner->count) {
        for (;;) {
            entry = (Struct_14149c330_entry*)((char*)owner + 0x10 * (idx + 2));
            entryTag = entry->type;
            if (entryTag < 0x10) {
                entryKind = entryTag;
                entryKey = entryTag;
                goto L9;
            }
            if (entryTag - 0xB <= 4) {
                entryKey = entryTag;
                goto L6;
            }
            entryKey = *(unsigned long long*)entry;
            if (entryKey & 1)
                goto L6;
            isObjectTag = 0;
        L7:
            entryKind = 1;
            if (isObjectTag)
                entryKind = 0xB;
        L9:
            if (!entryKind)
                goto L36;
            if ((unsigned)(entryKey - 0xB) > 4) {
                if (entryTag < 0x10) {
                    tagKind = entry->type;
                } else {
                    if (entryTag & 1)
                        goto L20;
                    tagKind = 1;
                    if (entryTag & 1)
                        tagKind = 0xB;
                }
                if (tagKind != 1)
                    goto L21;
            }
        L20:
            if (entry->payload) {
            L21:
                if (entryTag - 0xB <= 4 || (rawValue = entry->type, entryTag >= 0x10) && (rawValue = *(unsigned long long*)entry, (rawValue & 1) != 0)) {
                    innerRef = BSScript_Variable_AsArrayReference((char*)owner + 0x10 * (idx + 2));  // src: GUESS (low)
                    sub_14149c330((Struct_14149c330_owner*)(*innerRef));
                } else {
                    if ((unsigned)rawValue >= 0x10) {
                        isObjectEntry = (entryTag - 0xB <= 4) || (entryTag >= 0x10 && (entryTag & 1) != 0);
                        tagKindOut = 1;
                        if (isObjectEntry)
                            tagKindOut = 0xB;
                        entryTag = tagKindOut;
                    }
                    if (entryTag == 1)
                        BSScript_Variable_FromObject_90830((char*)owner + 0x10 * (idx + 2), &pending);  // src: GUESS (low)
                }
            }
        L36:
            idx++;
            if (idx >= owner->count) {
                pendingRelease = (BSScript__Object*)pending;
                goto L38;
            }
            continue;
        L6:
            isObjectTag = 1;
            goto L7;
        }
    }
L38:
    if (pendingRelease && !pendingRelease->DecRef()) {
        BSScript_Object_Dtor(pendingRelease);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(pendingRelease, false);
    }
}
