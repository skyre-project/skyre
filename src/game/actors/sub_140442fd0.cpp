// name: ActorValueList::GetActorValueName  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140442fd0: bounded table lookup; returns vfunc name string via slot 5 if non-empty, else entry+0x50
#include "types/TESFullName.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140442fd0_g_ActorValueList_ctor_pTable_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140442fd0_g_ActorValueList_ctor_pTable_h {
    unsigned char _pad_0[0x8];
    unsigned char actorValues[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140442fd0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140442fd0_entry_2 {
    unsigned char _pad_0[0x20];
    unsigned char fullName[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140442fd0_entry_2) == 0x28, "Struct_140442fd0_entry_2 layout");
}

namespace {
// Struct_140442fd0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140442fd0_entry {
    unsigned char _pad_0[0x50];
    void* enumName;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140442fd0_entry) == 0x58, "Struct_140442fd0_entry layout");
}
extern "C" char* DAT_14219dec8;

extern "C" void* sub_140442fd0(unsigned int actorValueIndex /* src: GUESS (medium) */) {
    if (actorValueIndex > 0xA3)
        return 0;
    Struct_140442fd0_entry* entry = (Struct_140442fd0_entry*)((char**)((Struct_140442fd0_g_ActorValueList_ctor_pTable_h*)g_ActorValueList_ctor_pTable)->actorValues)[(long long)(int)actorValueIndex];  // src: GUESS (medium)
    if (!entry)
        return 0;
    TESFullName* nameProvider = (TESFullName*)((Struct_140442fd0_entry_2*)entry)->fullName;  // src: GUESS (low) sub-object whose vfunc yields the name
    if (nameProvider->GetFullName()) {
        const char* nameStr = nameProvider->GetFullName();  // src: GUESS (medium)
        u64 nameLen = -1;  // src: GUESS (medium)
        // strlen-style scan: nameLen ends at the index of the terminating NUL
        do {
            ++nameLen;
        } while (nameStr[nameLen]);
        if (nameLen)
            return (void*)nameProvider->GetFullName();
    }
    return entry->enumName;
}
