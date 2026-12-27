// bhkCharRigidBodyControllerCinfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCharRigidBodyControllerCinfo.h
#include "types/MemoryManager.h"
#include "types/bhkCharRigidBodyControllerCinfo.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/bhkCharacterControllerCinfo.h"
#include "global_names.h"  // global names

namespace {
}
extern "C" char DAT_141a89bb8[];
extern "C" char DAT_1419fa2a8[];
extern "C" char DAT_141a899b8[];
extern "C" char DAT_141865b90[];
extern "C" char DAT_1419ba510[];
extern "C" char DAT_141820b98[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void crt_global_delete(void* block, int size);  // 141177a80

// sub_1410998c0  name: bhkCharRigidBodyControllerCinfo::bhkCharRigidBodyControllerCinfo  // src: LE_MAP (??0bhkCharRigidBodyControllerCinfo@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Constructor for bhkCharRigidBodyControllerCinfo: base init, vtables and default field values.
bhkCharRigidBodyControllerCinfo* bhkCharRigidBodyControllerCinfo::Construct() {
    SKD_FN(1410998c0);
    bool flag = true;  // passed to the base initialiser as both flags (src: GUESS (low))
    this->bhkCharacterControllerCinfo::Construct(flag, flag);  // src: GUESS (low)
    *(void**)(((char*)this) + 0x00) = bhkCharRigidBodyControllerCinfo_vftable;
    this->rbInfo = hkpCharacterRigidBodyCinfo_vftable;
    this->unkC0 = 0;
    _mm_storeu_ps((float*)&this->unk100[0], _mm_load_ps((float*)kVec4_0_1_0_0));
    this->unkB8 = 0x1FFFF;
    this->unkF0 = 0x42C80000LL;
    this->unk114 = 0x447A0000u;
    this->unk110 = 0x3F860A92u;
    this->unk118 = 0x3F000000u;
    this->unkF8 = 0x41A00000u;
    this->unkFC = 0xBDCCCCCDu;
    this->unk11C = 0x41200000u;
    _mm_storeu_ps((float*)&this->unkD0[0], _mm_setzero_ps());
    this->unkC8 = 0;
    this->rbInfo = bhkCharacterRigidBodyCinfo_vftable;
    _mm_storeu_ps((float*)&this->unkE0[0], _mm_load_ps((float*)kVec4_0_0_0_1_copy2));
    this->unk120 = 0x3DCCCCCDLL;
    this->unk128 = 0xA0FF0000u;
    return this;  // src: GUESS (low)
}

// sub_14109c280  name: bhkCharRigidBodyControllerCinfo::`scalar deleting destructor'  // src: FO4_PDB (bhkCharRigidBodyControllerCinfo::`scalar deleting destructor', vtref sim 0.69)
namespace {
// the base destructor, run after the class's own destructor body
struct DtorBase_14109c280 {
    ~DtorBase_14109c280() {
        ((bhkCharacterControllerCinfo*)this)->Destruct();  // src: GUESS (low)
    }
};
// the class's own destructor body: its vtable pointer, then the rigid body member's vtable pointer
struct DtorBody_14109c280 : DtorBase_14109c280 {
    ~DtorBody_14109c280() {
        *(void**)this = bhkCharRigidBodyControllerCinfo_vftable;
        ((bhkCharRigidBodyControllerCinfo*)this)->rbInfo = hkBaseObject_vftable;
    }
};
}

namespace {
// what `delete` does with the block: the one-time memory manager init, then Deallocate(block, aligned)
struct DeleteBlock_14109c280 {
    static void operator delete(void* block) {
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(block, true);  // src: GUESS (low)
    }
};
}

// bhkCharRigidBodyControllerCinfo deleting destructor: class and base destructor chain, then optional free
// body: MUDCRAB (unmapped/support/bhkCharRigidBodyControllerCinfo_109c280.cpp)
bhkCharRigidBodyControllerCinfo* bhkCharRigidBodyControllerCinfo::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(14109c280);
    ((DtorBody_14109c280*)this)->~DtorBody_14109c280();
    if ((flags & 1) == 0)
        return this;  // src: GUESS (low)
    if ((flags & 4) == 0) {
        // the block goes back through the class's delete (fence check, then Deallocate with aligned = true)
        delete (DeleteBlock_14109c280*)this;
        return this;  // src: GUESS (low)
    }
    crt_global_delete(this, 0x130);
    return this;  // src: GUESS (low)
}
