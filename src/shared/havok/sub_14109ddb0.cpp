// name: Havok_QueryOwnerFlagUnderTagScope  // src: GUESS (confidence: low) (sets TLS tag 0x36 via RAII, passes owner+0x18 with out-byte to callee, returns that byte)
// sub_14109ddb0: TLS tag scope (0x36) around sub_14109dfb0(a2, &{a1+0x18, false}); returns the byte flag.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14109ddb0_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14109ddb0_owner {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14109ddb0_owner) == 0x20, "Struct_14109ddb0_owner layout");
}

// Opaque_14109ddb0_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14109ddb0_owner;

extern "C" unsigned DAT_14369a278;
extern "C" unsigned int BSVisit_TraverseScenegraphObjects_9dfb0(void* obj, void* arg);  // 14109dfb0

namespace {
struct TagArg {
    void* p;
    unsigned char b;
};
struct TagScope {
    unsigned* slot;
    unsigned old;
    explicit TagScope(unsigned v) {
        char* tls = (char*)((void**)__readgsqword(0x58))[g_tls_index];
        slot = (unsigned*)(tls + 0x768);
        old = *slot;
        *slot = v;
    }
    ~TagScope() { *slot = old; }
};
}

extern "C" unsigned char sub_14109ddb0(Opaque_14109ddb0_owner* owner /* src: GUESS (medium) */, void* target /* src: GUESS (medium) */) {
    TagScope scope(0x36);  // src: GUESS (medium) RAII tag set, restored on return
    TagArg arg;  // src: GUESS (medium) argument block passed to sub_14109dfb0
    arg.p = ((Struct_14109ddb0_owner*)owner)->unk18;
    arg.b = 0;
    BSVisit_TraverseScenegraphObjects_9dfb0(target, &arg);
    return arg.b;
}
