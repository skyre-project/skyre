// name: ActorValueList::ActorValueList  // src: GUESS (confidence: low) (zeroes a 0x528-byte block at this+8, calls InitActorValues, returns this; constructor-like)
// sub_140442ea0: stores this to global, zeroes 0x528 bytes at this+8 under TLS tag 0x68, calls sub_140443660, returns this.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140442ea0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140442ea0_self {
    unsigned char _pad_0[0x8];
    long long actorValues;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140442ea0_self) == 0x10, "Struct_140442ea0_self layout");
}

// Opaque_14034fd70_avInfoTable: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14034fd70_avInfoTable;

extern "C" void* DAT_14219dec8;
extern "C" unsigned int DAT_14369a278;
extern "C" void ActorValue_RegisterActorValues(void*);  // 140443660

namespace {
struct TlsTagGuard {
    unsigned* slot;  // src: GUESS (medium) TLS tag slot address
    unsigned old;  // src: GUESS (medium) previous tag value
    TlsTagGuard(unsigned* s /* src: GUESS (medium) */, unsigned v /* src: GUESS (medium) */) : slot(s), old(*s) { *s = v; }
    ~TlsTagGuard() { *slot = old; }
};
}

extern "C" void* sub_140442ea0(Opaque_14034fd70_avInfoTable* self /* src: GUESS (medium) */) {
    g_ActorValueList_ctor_pTable = self;
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium) TLS block base
    TlsTagGuard g((unsigned*)&tls->memContext, 0x68);  // src: GUESS (medium) restores tag on scope exit
    long long* cursor = &((Struct_140442ea0_self*)self)->actorValues;  // src: GUESS (medium) zeroing cursor over this+8
    unsigned remaining = 0x14;  // src: GUESS (medium) loop count of 8-qword blocks
    do {
        cursor[0] = 0;
        cursor[1] = 0;
        cursor[2] = 0;
        cursor += 8;
        cursor[-5] = 0;
        cursor[-4] = 0;
        cursor[-3] = 0;
        cursor[-2] = 0;
        cursor[-1] = 0;
        --remaining;
    } while (remaining);
    cursor[0] = 0;
    cursor[1] = 0;
    cursor[2] = 0;
    cursor[3] = 0;
    ActorValue_RegisterActorValues(self);  // src: GUESS (low)
    return self;  // src: GUESS (low)
}
