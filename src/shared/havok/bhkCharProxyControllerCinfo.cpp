// bhkCharProxyControllerCinfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCharProxyControllerCinfo.h
#include "types/MemoryManager.h"
#include "types/bhkCharacterControllerCinfo.h"
#include "types/bhkCharProxyControllerCinfo.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_141a89508[];
extern "C" char DAT_141a89350[];
extern "C" char DAT_141865b90[];
extern "C" char DAT_1419ba670[];
// bhkCharProxyControllerCinfo scalar deleting dtor: vptrs, base dtor, conditional free (flags&1, &4)
namespace {
struct DtorGuard {
    void* p;
    __forceinline ~DtorGuard() { _ReadWriteBarrier(); }
};
}
extern "C" char DAT_141820b98[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void crt_global_delete(void* block, int size);  // 141177a80

// sub_1410970a0  name: bhkCharProxyControllerCinfo::bhkCharProxyControllerCinfo  // src: LE_MAP (??0bhkCharProxyControllerCinfo@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Constructs bhkCharProxyControllerCinfo at a1: base init call, vtable pointers, default field values.
bhkCharProxyControllerCinfo* bhkCharProxyControllerCinfo::Construct() {
    SKD_FN(1410970a0);
    // Base constructor runs first, then the fields below are overwritten.
    this->bhkCharacterControllerCinfo::Construct(true, 0);  // src: GUESS (low)
    (*(void**)this) = bhkCharProxyControllerCinfo_vftable;
    *(__m128*)&this->proxyInfoPosition = _mm_setzero_ps();
    *(__m128*)&this->proxyInfoVelocity = _mm_setzero_ps();
    this->proxyInfo = bhkCharacterProxyCinfo_vftable;
    *(__m128*)&this->proxyInfoUp = _mm_load_ps((float*)kVec4_0_1_0_0);
    this->unkB8 = 0x1ffff;
    this->unkE0 = 0x3f800000LL;
    this->proxyInfoKeepContactTolerance = 0x3dcccccd;
    this->unk100 = 0;
    this->unk108 = 0;
    this->proxyInfoKeepDistance = 0x3d4ccccd;
    this->proxyInfoContactAngleSensitivity = 0x41200000;
    this->proxyInfoUserPlanes = 4;
    this->proxyInfoMaxCharacterSpeedForSolver = 0x41200000;
    this->unk120 = 0x7f7fffeeLL;
    this->proxyInfoMaxSlope = 0x3fc90fdb;
    this->proxyInfoPenetrationRecoverySpeed = 0x3f800000;
    this->proxyInfoMaxCastIterations = 0xa;
    this->proxyInfoRefreshManifoldInCheckSupport = 0;
    this->proxyInfoUserPlanes = 4;
    this->proxyInfoMaxCharacterSpeedForSolver = 0x41200000;
    *(__m128*)&this->proxyInfoPosition = _mm_load_ps((float*)kVec4_Zero_copy2);
    *(__m128*)&this->proxyInfoVelocity = _mm_load_ps((float*)kVec4_Zero_copy2);
    this->unk108 = 0;
    this->unkE0 = 0x3f800000LL;
    this->unk100 = 0;
    return this;  // src: GUESS (low)
}

// sub_1410994b0  name: bhkCharProxyControllerCinfo::`scalar deleting destructor'  // src: FO4_PDB (bhkCharProxyControllerCinfo::`scalar deleting destructor', vtref sim 0.69)
bhkCharProxyControllerCinfo* bhkCharProxyControllerCinfo::DeletingDtor(int flags /* src: GUESS (high) */) {
    SKD_FN(1410994b0);
    DtorGuard g = {((void*)this)};
    (*(void**)this) = bhkCharProxyControllerCinfo_vftable;
    this->proxyInfo = hkBaseObject_vftable;
    this->Destruct();
    if ((flags & 1) == 0)
        return this;
    if ((flags & 4) != 0) {
        crt_global_delete(this, 0x140);
        return this;
    }
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // MemoryManager::Deallocate
    MemoryManager_Instance_cbuffer.Deallocate(this, true);
    return this;
}

// sub_141097200  name: bhkCharProxyControllerCinfo::GetKeepDistanceImpl  // src: FO4_PDB (order: between 1410970a0 and 141097260; same size, bytes nearly identical, several like it, taken in order, 2 direct neighbours paired; FO4 size 9, here 9)
float bhkCharProxyControllerCinfo::GetKeepDistanceImpl_141097200() {
    SKD_FN(141097200);
    return *(float*)&this->proxyInfoKeepDistance;
}

// sub_141097210  name: bhkCharProxyControllerCinfo::GetContactAngleSensitivityImpl  // src: FO4_PDB (order: between 1410970a0 and 141097260; same size, bytes nearly identical, several like it, taken in order, 2 direct neighbours paired; FO4 size 9, here 9)
float bhkCharProxyControllerCinfo::GetContactAngleSensitivityImpl_141097210() {
    SKD_FN(141097210);
    return *(float*)&this->proxyInfoContactAngleSensitivity;
}

// sub_141097220  name: bhkCharProxyControllerCinfo::SetContactAngleSensitivityImpl  // src: FO4_PDB (order: between 1410970a0 and 141097260; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 9, here 9)
void bhkCharProxyControllerCinfo::SetContactAngleSensitivityImpl_141097220(float b) {
    SKD_FN(141097220);
    *(float*)&this->proxyInfoContactAngleSensitivity = b;
}
