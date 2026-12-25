// HavokWorkerThreadInfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HavokWorkerThreadInfo.h
#include "types/HavokWorkerThreadInfo.h"
#include "global_names.h"  // global names
// sub_1410e4c60: worker-thread info ctor -- defaults (1, 0, null, 0, 0x80000000) named "HavokWorkerThread".
namespace {
}
extern "C" char DAT_141a96fe8[];

// sub_1410e4c60  name: HavokWorkerThreadInfo::HavokWorkerThreadInfo  // src: GUESS (confidence: medium) (writes default fields 1, 0, null, 0, 0x80000000 and a "HavokWorkerThread" name string, returns self)
// sub_1410e4c60: worker-thread info ctor -- defaults (1, 0, null, 0, 0x80000000) named "HavokWorkerThread".
char* HavokWorkerThreadInfo::Construct_1410e4c60() {
    SKD_FN(1410e4c60);
    HavokWorkerThreadInfo* self /* src: GUESS (high) */ = this;
    self->unk00 = 1;
    self->unk08 = 0;
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk1C = 0x80000000u;  // default flag word
    self->unk20 = str_HavokWorkerThread;  // name string
    return (char*)self;  // src: GUESS (low)
}
