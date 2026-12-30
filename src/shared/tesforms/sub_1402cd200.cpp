// name: UpdateAnimationJob  // src: COMMUNITY (CrashLogger; the code agrees: updates animation for each reference in a handle range)
// Walks the handle table entry for tableIndex, resolves each handle, and releases refs.
#include "types/NiRefObject.h"
#include "types/TESBoundObject.h"
#include "types/TESObjectREFR.h"
#include "types/NiAVObject.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_RefGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}
struct TESObjectREFR;

namespace {
// Struct_1402cd200_entry_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1402cd200_entry::unk08; class not known)
struct Struct_1402cd200_entry_unk08 {
    unsigned char _pad_0[0x40];
    char* unk40;  // 40
};
static_assert(sizeof(Struct_1402cd200_entry_unk08) == 0x48, "Struct_1402cd200_entry_unk08 layout");
}

namespace {
// Struct_1402cd200_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402cd200_entry {
    unsigned int index;                   // 00  src: GUESS (low)
    unsigned int count;                   // 04  src: GUESS (medium)
    Struct_1402cd200_entry_unk08* handleList;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1402cd200_entry) == 0x10, "Struct_1402cd200_entry layout");
}

extern "C" char* DAT_1431df150;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" float TESObjectREFR_UpdateAnimation_fdba0(TESObjectREFR* p);  // 1402fdba0

namespace {
struct RefGuard {
    char* p;
    ~RefGuard() {
        if (p) {
            long newRefCount = _InterlockedExchangeAdd((volatile long*)&((Struct_RefGuard_p*)p)->unk28[0], -1) - 1;  // src: GUESS (low)
            if ((newRefCount & 0x3FF) == 0)
                ((NiRefObject*)&((Struct_RefGuard_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}

extern "C" void sub_1402cd200(unsigned tableIndex /* src: GUESS (medium) */) {
    Struct_1402cd200_entry* entry = &((Struct_1402cd200_entry*)g_ReleaseAndReinitGlobalHolder_BSTArrayHeapAllocator)[(unsigned long long)tableIndex];  // src: GUESS (medium)
    unsigned idx = entry->index;  // src: GUESS (medium)
    for (; idx < entry->count; ++idx) {
        unsigned* handles = (unsigned*)entry->handleList->unk40;  // src: GUESS (medium) [retyped handles -> unsigned*: GUESS (confidence: low), read off the code]
        TESObjectREFR* ref = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer(handles + (unsigned long long)idx, &ref);
        RefGuard guard = {(char*)ref};  // src: GUESS (low)
        if (ref) {
            TESObjectREFR* target = 0;  // src: GUESS (low)
            if (ref->formType == 0x3E)
                target = ref;
            if (!target && ref->data.objectReference->formType != 0x26) {
                NiAVObject* resolved = ref->Get3D2();  // src: GUESS (low)
                if (resolved) {
                    if (resolved->IsFadeVisible())
                        TESObjectREFR_UpdateAnimation_fdba0(ref);
                }
            }
        }
    }
}
