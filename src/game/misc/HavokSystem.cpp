// HavokSystem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HavokSystem.h
#include "types/HavokSystem.h"
#include <new>
#include "polymorphic_object.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" __declspec(thread) unsigned int core1_tlsAllocTag;
extern "C" void* DAT_143338718;
extern "C" void* DAT_143338720;
extern "C" char DAT_141a88c08[];
extern "C" void bhkWorld_InitSystem();
extern "C" void sub_140ceb390(char* a);
namespace {

struct TagScope {
    unsigned int old;
    __forceinline TagScope(unsigned int tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct SingletonObj {
    void* vtbl;
    __forceinline SingletonObj() {
        g_pHavokThreadMemorySink = this;
        vtbl = HavokThreadMemorySink_vftable;
        TagScope scope(0x2f);
        sub_140ceb390((char*)this);
    }
};

}
extern "C" void bhkWorld_Shutdown(void);

// sub_1410952f0  name: HavokSystem::Init  // src: LE_MAP (?Init@HavokSystem@@YAXXZ, matched by call graph: the one unmatched caller of a matched callee)
// sub_1410952f0: initializes singleton DAT_143338718 at DAT_143338720 under TLS alloc tag 0x2f.
// static
void HavokSystem::Init() {
    SKD_FN(1410952f0);
    TagScope scope(0x2f);
    bhkWorld_InitSystem();
    if (!g_pHavokThreadMemorySink) {
        SingletonObj* mem = (SingletonObj*)&g_HavokThreadMemorySink;
        __assume(mem != nullptr);
        g_pHavokThreadMemorySink = new (mem) SingletonObj();
    }
}

// sub_141095390  name: HavokSystem::Kill  // src: FO4_PDB (?Kill@HavokSystem@@YAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.0, 9.0 above the next one)
// static
void HavokSystem::Kill() {
    SKD_FN(141095390);
    if (g_pHavokThreadMemorySink) {
        // slot 0 of the object's vtable is called with flag 0, then the global is cleared
        ((PolymorphicObject*)g_pHavokThreadMemorySink)->DeletingDtor(0);
        g_pHavokThreadMemorySink = 0;
    }
    bhkWorld_Shutdown();
}
