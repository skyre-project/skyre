// name: GASGlobalContext::GASGlobalContext  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.867; declared GASGlobalContext::GASGlobalContext(GFxMovieRoot *,GASStringManager *))
// Constructor: vtable chain setup, refcount=1, member init calls, zero tail fields; returns this.
#include "types/GASGlobalContext.h"
#include "types/GFxMovieRoot.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d1c340_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1c340_p {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x4F0];         // 10  src: SHAPE (embedded object: address only)
    unsigned long long unk500;          // 500
    unsigned long long unk508;          // 508
    unsigned long long unk510;          // 510
    unsigned char _pad_518[0x38];
    unsigned long long unk550;          // 550
    unsigned char unk558;               // 558
    unsigned char _pad_559[0x7];
    unsigned long long unk560;  // 560
};
static_assert(sizeof(Struct_140d1c340_p) == 0x568, "Struct_140d1c340_p layout");
}
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a28d08[];
extern "C" char DAT_141a28d10[];
extern "C" void GASStringBuiltinManager_ctor(void* self, void* stringManager);  // 140d77bb0
extern "C" void GASGlobalContext_Init(void* self, void* proot);  // 140d28d60

extern "C" void* sub_140d1c340(GASGlobalContext* self, GFxMovieRoot* proot, void* strMgr /* src: GUESS (medium) */) {
    Struct_140d1c340_p* p = (Struct_140d1c340_p*)self;
    p->vtbl = GRefCountImplCore_vftable;
    p->refCount = 1;
    p->vtbl = DAT_141a28d08;
    GASStringBuiltinManager_ctor(&p->unk10, strMgr);
    p->vtbl = GASGlobalContext_vftable;
    p->unk500 = 0;
    p->unk508 = 0;
    p->unk510 = 0;
    p->unk550 = 0;
    p->unk558 = 0;
    p->unk560 = 0;
    GASGlobalContext_Init(self, proot);
    return self;
}
