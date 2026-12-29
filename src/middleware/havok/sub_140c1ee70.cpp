// name: hkpBroadPhase::hkpBroadPhase  // src: HAVOK_SDK (between matched neighbours of the same object 0.732; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpBroadPhase::hkpBroadPhase(hkpBroadPhase::BroadPhaseType,int,int))
// sub_140c1ee70: hkpBroadPhase-style ctor; sets vtable/fields, calls sub_140aa9690 on +0x18, returns this.
#include "types/hkMultiThreadCheck.h"
#include "types/hkpBroadPhase.h"
#include "global_names.h"

namespace {
// Struct_140c1ee70_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c1ee70_v5 {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    short unk08;  // 08
    unsigned char _pad_A[0x2];
};
static_assert(sizeof(Struct_140c1ee70_v5) == 0xC, "Struct_140c1ee70_v5 layout");
}
extern "C" unsigned int hkMultiThreadCheck_disableChecks(char* a);  // 140aa9690
extern "C" char DAT_141a10078[];

extern "C" hkpBroadPhase* sub_140c1ee70(hkpBroadPhase* self, short type, short size, int caps) {
    *(int*)&self->memSizeAndFlags = 0x1ffff;
    *(void**)self = hkpBroadPhase_vftable;
    self->type = type;
    self->size = size;
    self->caps = caps;
    hkMultiThreadCheck* multiThreadCheck = &self->multiThreadCheck;
    multiThreadCheck->threadId = (int)0xfffffff1;
    *(short*)&multiThreadCheck->markCount = (short)0x8000;
    self->criticalSection = 0;
    hkMultiThreadCheck_disableChecks((char*)multiThreadCheck);
    return self;
}
