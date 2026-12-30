// name: BSPlatform::DispatchListenerEvent  // src: GUESS (confidence: medium) (calls every registered listener whose event code matches with the argument vector and request id)
// sub_1415bb460 -- walk the global listener table (DAT_14369ae78 / count DAT_14369ae88);
// for every entry whose id (+0) == code, notify entry->sink (+0x40, vf+0x10 with a
// {code} record and a copy of arg3) and then forward to entry->fwd (+0x58).
#include <intrin.h>
#include "global_names.h"  // global names
struct Opaque_1415bb460_fn;

// Opaque_1415bb460_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bb460_arg2;

// Opaque_1415bb460_fwd: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bb460_fwd;

namespace {
// Struct_1415bb460_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415bb460_entry {
    unsigned int eventCode;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x3C];
    void* sink;  // 40  src: GUESS (low)
    unsigned char _pad_48[0x10];
    void* fwd;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_1415bb460_entry) == 0x60, "Struct_1415bb460_entry layout");
}
extern "C" void** DAT_14369ae78;
extern "C" unsigned DAT_14369ae88;
extern "C" void BSPlatform_DispatchEventToHandlers(void*, int, void*, int);  // 140129e60

namespace {
struct Sink {
    void** vtbl;
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1415bb460(unsigned code /* src: GUESS (medium) */, Opaque_1415bb460_arg2* payload /* src: GUESS (low) */, unsigned detail /* src: GUESS (low) */) {
    for (unsigned i = 0; i < g_TESFileContainer_KillAll_BSTArrayBase; ++i) {  // src: GUESS (high)
        Struct_1415bb460_entry* entry = (Struct_1415bb460_entry*)g_pEntry_3[i];  // src: GUESS (medium)
        if (code == entry->eventCode) {
            Sink* sink = (Sink*)entry->sink;  // src: GUESS (medium)
            if (sink) {
                unsigned detailCopy = detail;  // src: GUESS (low)
                unsigned* detailRef = &detailCopy;  // src: GUESS (low)
                unsigned c = code;  // src: GUESS (low)
                unsigned* pc = &c;  // src: GUESS (low)
                typedef void (*Fn)(Sink*, unsigned*, void*, unsigned*);
                _ReadWriteBarrier();
                Opaque_1415bb460_fn* fn = (Opaque_1415bb460_fn*)(sink->vtbl[0x10 / 8]);  // src: GUESS (medium)
                ((Fn)fn)(sink, pc, payload, detailRef);
            }
            Opaque_1415bb460_fwd* fwd = (Opaque_1415bb460_fwd*)entry->fwd;  // src: GUESS (medium)
            if (fwd) BSPlatform_DispatchEventToHandlers(fwd, code, payload, detail);
        }
    }
}
