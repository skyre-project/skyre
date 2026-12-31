// CreateNS_BSMultiBoundOBB: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CreateNS_BSMultiBoundOBB.h
#include "types/CreateNS_BSMultiBoundOBB.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct BSMultiBoundAABB;
struct MemoryManager;
extern "C" char vtbl_141800260[];
extern "C" BSMultiBoundAABB* BSMultiBoundAABB_ctor_cea20(BSMultiBoundAABB*) throw(...);
extern "C" void operator_delete_sized(void*, unsigned long long);
// 1415a743c
namespace {
struct Obj {
    void* vt;
    char d[0x5c];
    char axisAligned;
    char pad[3];
    static void* operator new(unsigned long long n) {
        return MemoryManager::Instance().Allocate(n, 0, 0);
    }
    static void operator delete(void* p, unsigned long long n) { operator_delete_sized(p, n); }
    Obj() {
        BSMultiBoundAABB_ctor_cea20((BSMultiBoundAABB*)this);
        vt = vtbl_141800260;
        axisAligned = 1;
    }
};
}

// sub_140fd0ba0  name: CreateNS_BSMultiBoundOBB::Create  // src: FO4_PDB (?Create@CreateNS_BSMultiBoundOBB@@YAPEAVNiObject@@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 4.6)
// sub_140fd0ba0 - NiStream creator for BSMultiBoundOBB: allocate 0x68 bytes from the game
// MemoryManager, run the BSMultiBoundShape base ctor, install the OBB vtable and set the
// "axis aligned" cache byte (+0x64) to 1.
// static
void* CreateNS_BSMultiBoundOBB::Create() {
    SKD_FN(140fd0ba0);
    return new Obj;
}
