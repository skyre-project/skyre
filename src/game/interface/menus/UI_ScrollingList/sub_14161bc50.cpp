// name: UI_ScrollingList::DispatchToMatchingEntry  // src: GUESS (confidence: low) (scans pointer vector for first match via vfunc +0x70, then calls vfunc +0xD8 on it)
// Scans a pointer vector for the first UI element matching a2 (vfunc +0x70 or vtable check), then dispatches its vfunc +0xD8 with a1; returns 1 if dispatched.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14161bc50_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14161bc50_unk00 {
    unsigned char _pad_0[0x70];
    void* unk70;  // 70
};
static_assert(sizeof(Struct_14161bc50_unk00) == 0x78, "Struct_14161bc50_unk00 layout");
}

// Opaque_14161bc50_dispatchArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14161bc50_dispatchArg;

namespace {
// Struct_14161bc50_elemData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14161bc50_elemData {
    unsigned char _pad_0[0x50];
    int controlId;  // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_14161bc50_elemData) == 0x58, "Struct_14161bc50_elemData layout");
}

namespace {
// Struct_14161bc50_elem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14161bc50_elem {
    Struct_14161bc50_unk00* unk00;  // 00
    unsigned char _pad_8[0xB8];
    Struct_14161bc50_elemData* elemData;  // C0  src: GUESS (low)
};
static_assert(sizeof(Struct_14161bc50_elem) == 0xC8, "Struct_14161bc50_elem layout");
}

namespace {
// Struct_14161bc50_entryVec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14161bc50_entryVec {
    unsigned long long vecBegin;           // 00  src: GUESS (low)
    unsigned long long vecEnd;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14161bc50_entryVec) == 0x10, "Struct_14161bc50_entryVec layout");
}

extern "C" char DAT_141b5b570[];

extern "C" char sub_14161bc50(Opaque_14161bc50_dispatchArg* dispatchArg /* src: GUESS (low) */, Struct_14161bc50_elemData* matchKey /* src: GUESS (low) */, Struct_14161bc50_entryVec* entryVec /* src: GUESS (medium) */) {
    int64_t vecBegin = entryVec->vecBegin;  // src: GUESS (medium)
    int index = 0;  // src: GUESS (medium)
    int64_t count = ((int64_t)entryVec->vecEnd - (int64_t)entryVec->vecBegin) >> 3;  // src: GUESS (medium)
    if (count == 0)
        return 0;
    for (int64_t offset = 0;; offset += 8) {
        Struct_14161bc50_elem* elem = (Struct_14161bc50_elem*)*(char**)(offset + vecBegin);  // src: GUESS (medium)
        void* vfuncMatch = elem->unk00->unk70;  // src: GUESS (low)
        char matched;  // src: GUESS (medium)
        if (elem->unk00 != (void*)UI_ScrollingList_vftable) {
            matched = ((char (*)(void*, void*))vfuncMatch)(elem, matchKey);
        } else {
            Struct_14161bc50_elemData* elemData = elem->elemData;  // src: GUESS (low)
            if (!elemData)
                goto next;
            matched = elemData->controlId == matchKey->controlId;
        }
        if (matched) {
            char* target = *(char**)((int64_t)entryVec->vecBegin + (int64_t)index * 8);  // src: GUESS (low)
            (*(void (**)(void*, void*))(*(char**)target + 0xd8))(target, dispatchArg);
            return 1;
        }
    next:
        vecBegin = entryVec->vecBegin;
        if ((unsigned __int64)(int64_t)(++index) >= (unsigned __int64)(((int64_t)entryVec->vecEnd - (int64_t)entryVec->vecBegin) >> 3))
            return 0;
    }
}
