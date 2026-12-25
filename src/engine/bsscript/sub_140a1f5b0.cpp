// name: Papyrus_Debug_OpenUserLog  // src: EXE (Papyrus native registration "Debug"."OpenUserLog")
// sub_140a1f5b0: construct a local from src, call sub_1409d8910(g_global, &local), destroy local, return byte result.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "global_names.h"  // global names
struct SkyrimVM;

// Opaque_140a1f5b0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a1f5b0_a2;

// Opaque_140a1f5b0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a1f5b0_a3;

// Opaque_140a1f5b0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a1f5b0_src;
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" bool VirtualMachine_GetOrCreateScriptLogger(SkyrimVM* g, const void* p);  // 1409d8910
extern "C" SkyrimVM* DAT_1421a36e0;

namespace {
struct Obj {
    void* v[3];
    Obj(void* const* src) { BSFixedString_ctor_b1040(v, (void*)src); }
    ~Obj() { ((void (*)(void*))&BSFixedString_Release)(this); }
};
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140a1f5b0(BSScript__Internal__VirtualMachine* self, Opaque_140a1f5b0_a2* a2, Opaque_140a1f5b0_a3* a3, Opaque_140a1f5b0_src* src /* src: GUESS (medium) */) {
    Obj o((void* const*)src);
    unsigned char result = VirtualMachine_GetOrCreateScriptLogger(GameVM_pInstance, o.v);  // src: GUESS (medium) (byte status returned by callee)
    return (unsigned int)(unsigned char)(result);
}
