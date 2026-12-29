// name: BSResource::EntryDB<BShkbHkxDB::DBTraits>::Request  // src: FO4_PDB (order: between 140bc69c0 and 140bc9620; same size, bytes alike, no other candidate close, callees or strings agree; FO4 size 129, here 129)
// sub_140bc8c30: forwards to sub_140bc8cc0 on this+0xD0 (via sub_140ed3e80 temp), calls DAT_142079500 when result==6
#include "types/Struct_140546d20.h"
#include "types/Struct_140bc6940.h"
#include "types/Struct_140ec9c20.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bc8c30_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bc8c30_self {
    unsigned char _pad_0[0xD0];
    unsigned char unkD0[0x8];  // D0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bc8c30_self) == 0xD8, "Struct_140bc8c30_self layout");
}

// Opaque_140bc8c30_arg5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bc8c30_arg5;
extern "C" void sub_14020c310();
extern "C" long long sub_140bc8cc0(void* self, void* a2, void* resolveKey, void* a4, unsigned char flags, int a6, void* a7);
extern "C" void* BSResource_ID_ctor(void* self, const void* arg);  // 140ed3e80
extern "C" void (*DAT_142079500)();

extern "C" long long sub_140bc8c30(Struct_140546d20* self /* src: GUESS (low) */, void* resourceKey /* src: GUESS (low) */, Struct_140bc6940** entryOut /* src: GUESS (low) */, unsigned char flags /* src: GUESS (low) */, int prio /* src: GUESS (low) */, Opaque_140bc8c30_arg5* arg5 /* src: GUESS (low) */) {
    char tempBuf[24];  // src: GUESS (medium) scratch storage passed to sub_140ed3e80
    Struct_140ec9c20* helper = (Struct_140ec9c20*)BSResource_ID_ctor(tempBuf, resourceKey);  // src: GUESS (medium)
    int result = sub_140bc8cc0(((Struct_140bc8c30_self*)self)->unkD0, resourceKey, helper, entryOut, flags, prio, arg5);  // src: GUESS (medium)
    if (result == 6) {
        BSResource_IEntryDB_QRequestQueuedCB_instance();
        return 6;
    }
    return result;
}
