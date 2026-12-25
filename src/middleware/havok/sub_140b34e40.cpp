// name: hkpCollisionDispatcher::disableDebugging  // src: HAVOK_SDK (between matched neighbours of the same object 0.851; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpCollisionDispatcher::disableDebugging(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b34e40: if slot0 set, release 4 TLS-owned pointers (vfunc+0x10, 0xC00) and clear slots.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpCollisionDispatcher.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b34e40_t: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b34e40_t {
    unsigned char _pad_0[0x60];
    void* unk60;  // 60
};
static_assert(sizeof(Struct_140b34e40_t) == 0x68, "Struct_140b34e40_t layout");
}

extern "C" unsigned int DAT_14325a844;

namespace {
typedef void (*RelFn)(void*, void*, unsigned int);
}

extern "C" void sub_140b34e40(hkpCollisionDispatcher* self) {
    void* unk00 = self->debugAgent2Table.unk00;
    if (unk00) {
        hkMemoryRouter* t = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* o = t->debug;
        (*(RelFn*)(*(char**)o + 0x10))(o, unk00, 0xC00);

        void* agent2Table = self->debugAgent2TablePred.unk00;
        t = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        o = t->debug;
        (*(RelFn*)(*(char**)o + 0x10))(o, agent2Table, 0xC00);

        void* agent3Table = self->debugAgent3Table.unk00;
        t = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        o = t->debug;
        (*(RelFn*)(*(char**)o + 0x10))(o, agent3Table, 0xC00);

        void* agent3PredTable = self->debugAgent3TablePred.unk00;
        t = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        o = t->debug;
        (*(RelFn*)(*(char**)o + 0x10))(o, agent3PredTable, 0xC00);

        self->debugAgent2Table.unk00 = 0;
        self->debugAgent2TablePred.unk00 = 0;
        self->debugAgent3Table.unk00 = 0;
        self->debugAgent3TablePred.unk00 = 0;
    }
}
