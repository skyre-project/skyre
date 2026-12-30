// name: ProcessLists::ForEachHandleResolveAndNotify  // src: GUESS (confidence: low) (walks global handle table, resolves each via BSPointerHandle::get, calls sub_140ebb070 on arg2 with )
#include "array_element.h"
#include "types/NiRefObject.h"
#include "types/NiTPrimitiveArray.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESObjectCELL.h"
#include "global_names.h"  // global names

namespace {
// Struct_RelGuard_refObj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RelGuard_refObj {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_140851f50_unk20_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140851f50_unk20_el {
    unsigned int handle;                 // 00  src: GUESS (medium)
    unsigned char _pad_4[0x8];          // 04
};
}
struct Actor;

namespace {
// Struct_140851f50_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140851f50_table {
    unsigned char _pad_0[0x8];
    char* groups;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x2];
    unsigned short groupCount;  // 12  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140851f50_table) == 0x18, "Struct_140851f50_table layout");
}
// Opaque_140ebb070_first: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ebb070_first;

namespace {
// Struct_140851f50_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140851f50_bucket {
    unsigned char _pad_0[0x20];
    void* members;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned int memberCount;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140851f50_bucket) == 0x38, "Struct_140851f50_bucket layout");
}

extern "C" char* DAT_143254a78;
extern "C" void CombatUpdateJob();  // 1408544e0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" unsigned int* Actor_GetActorHandle(Actor* obj, void* out);  // 140687400
extern "C" void BSJobs_JobList_AddJob(void*, void*, void*, int);  // 140ebb070

namespace {
struct RelGuard {
    char* refObj;  // src: GUESS (medium) refcounted object to release on scope exit
    __forceinline ~RelGuard() {
        if (refObj) {
            long remaining = _InterlockedExchangeAdd((volatile long*)&((Struct_RelGuard_refObj*)refObj)->unk28[0], -1) - 1;  // src: GUESS (low)
            if ((remaining & 0x3ff) == 0)
                ((NiRefObject*)&((Struct_RelGuard_refObj*)refObj)->unk20[0])->DeleteThis();
        }
    }
};
}

// Iterates the global table, resolves each entry via sub_1402676c0, calls sub_140ebb070 on the result, and releases the refcounted object.
extern "C" void sub_140851f50(NiTPrimitiveArray* arg1 /* src: GUESS (low) unused */, void* jobList /* src: GUESS (medium) passed as self to sub_140ebb070 */) {
    Struct_140851f50_table* table = (Struct_140851f50_table*)pCombatManager;  // src: GUESS (medium) global table pointer
    for (unsigned i = 0; i < table->groupCount; ++i) {
        Struct_140851f50_bucket* bucket = (Struct_140851f50_bucket*)*ARRAY_ELEMENT(char*, table->groups, i);  // src: GUESS (medium) bucket of handles
        if (bucket) {
            for (unsigned j = 0; j < bucket->memberCount; ++j) {
                unsigned handle = ARRAY_ELEMENT(Struct_140851f50_unk20_el, bucket->members, j)->handle;  // src: GUESS (medium) handle read from entry
                RelGuard guard;  // src: GUESS (low)
                guard.refObj = 0;
                char* resolved = 0;  // src: GUESS (medium) out param of BSPointerHandle::get
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &resolved);
                guard.refObj = resolved;
                if (resolved) {
                    unsigned flags = 0;  // src: GUESS (low) out param of sub_140687400
                    unsigned* idPtr = Actor_GetActorHandle((Actor*)resolved, &flags);  // src: GUESS (low) pointer to id value
                    ((void (*)(char**, void*, unsigned, int))BSJobs_JobList_AddJob)(
                        (char**)jobList, (void*)CombatUpdateJob, *idPtr, 0);
                }
            }
        }
    }
}
