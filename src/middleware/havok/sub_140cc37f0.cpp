// name: hkpGskfAgent::createGskfAgent  // src: GUESS (confidence: medium) (allocates and constructs the agent with a contact manager (0x90 bytes) or the simpler one without (0x40 bytes))
// sub_140cc37f0: TLS-allocator dispatch; allocates 0x90 or 0x40 block, tags size at +8, tail-calls init.
#include "global_names.h"  // global names

namespace {
// Struct_140cc37f0_v: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cc37f0_v {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140cc37f0_v) == 0x60, "Struct_140cc37f0_v layout");
}

namespace {
// Struct_140cc37f0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cc37f0_p {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140cc37f0_p) == 0xA, "Struct_140cc37f0_p layout");
}
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;
extern "C" long long hkpGskfAgent_ctor(void*, void*, void*, void*);  // 140cc3720
extern "C" long long hkpGskBaseAgent_ctor(void*, void*, void*, void*);  // 140cc2ef0

struct Opaque_140cc37f0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140cc37f0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140cc37f0(Opaque_140cc37f0_a1* bodyA /* src: GUESS (medium) */, Opaque_140cc37f0_a2* bodyB /* src: GUESS (medium) */, void* input /* src: GUESS (medium) */, void* mgr /* src: GUESS (medium) */) {
    if (mgr) {
        Struct_140cc37f0_v* v = (Struct_140cc37f0_v*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        char* obj = (char*)(*(void***)&v->unk58);
        Struct_140cc37f0_p* p = (Struct_140cc37f0_p*)(*(void* (**)(void*, unsigned int))(*(char**)obj + 8))(obj, 0x90);
        p->unk08 = 0x90;
        return hkpGskfAgent_ctor(p, bodyA, bodyB, mgr);
    } else {
        Struct_140cc37f0_v* v = (Struct_140cc37f0_v*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        char* obj = (char*)(*(void***)&v->unk58);
        Struct_140cc37f0_p* p = (Struct_140cc37f0_p*)(*(void* (**)(void*, unsigned int))(*(char**)obj + 8))(obj, 0x40);
        p->unk08 = 0x40;
        return hkpGskBaseAgent_ctor(p, bodyA, bodyB, 0);
    }
}
