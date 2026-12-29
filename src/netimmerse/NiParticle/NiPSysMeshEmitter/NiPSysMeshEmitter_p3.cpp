// NiPSysMeshEmitter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysMeshEmitter.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with NiPSysMeshEmitter.cpp.
#include "types/NiPSysEmitter.h"
#include "types/NiPSysMeshEmitter.h"
#include <intrin.h>
#include "types/NiRefObject.h"
struct NiTObjectArray;

// Opaque_140fb3540_entryPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fb3540_entryPtr;
extern "C" long long NiTArray_NiPointer_NiTNewInterface_SetSize_b51c0(NiTObjectArray* a1, unsigned int newCount);  // 140fb51c0
extern "C" unsigned int sub_140fb5080(NiTObjectArray* array /* src: GUESS (medium) */, unsigned int newCapacity /* src: GUESS (medium) */, void* entryPtr /* src: GUESS (medium) */);
namespace {
struct RefRelease {
    volatile long* p;  // src: GUESS (medium) (refcounted object released on scope exit)
    ~RefRelease() {
        if (_InterlockedExchangeAdd(p + 2, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
}
extern "C" unsigned int NiTObjectArray_NiPointer_AddFirstEmpty(void* obj, const void* pp);  // 140fb4d30

// sub_140fb2cf0  name: NiPSysMeshEmitter::CopyMembers  // src: FO4_PDB (NiPSysMeshEmitter::CopyMembers, obj order: same position between paired neighbours, sim 0.79)
// sub_140fb2cf0: calls sub_140f9fdc0, sub_140fb51c0(a2+0x70, a1->word[0x82]), then copies dwords 0xA0..0xB0 from a1 to a2.
unsigned int NiPSysMeshEmitter::CopyMembers(NiPSysMeshEmitter* dst /* src: GUESS (medium) */, long long kCloning /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fb2cf0);
    this->NiPSysEmitter::CopyMembers((char*)dst, (void*)kCloning);
    NiTArray_NiPointer_NiTNewInterface_SetSize_b51c0((NiTObjectArray*)&dst->geomEmitterArray, this->geomEmitterArray.freeIdx);
    dst->initVelocityType = this->initVelocityType;
    dst->emissionType = this->emissionType;
    // 0xA8..0xB0 have no header members yet; copied as raw dwords
    dst->emitAxis.x = this->emitAxis.x;
    dst->emitAxis.y = this->emitAxis.y;
    unsigned int copiedValue /* this: GUESS (low) */ = (*(unsigned int*)&this->emitAxis.z);
    *(unsigned int*)&dst->emitAxis.z = copiedValue;
    return copiedValue;  // this: GUESS (low)
}

// sub_140fb3540  name: NiPSysMeshEmitter::AddGeometryEmitter  // src: LE_MAP (?AddGeometryEmitter@NiPSysMeshEmitter@@QAEXPAVNiGeometry@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 5.1)
void NiPSysMeshEmitter::AddGeometryEmitter(volatile long* entry /* src: GUESS (medium) */) {
    SKD_FN(140fb3540);
    if (!entry)
        return;
    Opaque_140fb3540_entryPtr* entryPtr = (Opaque_140fb3540_entryPtr*)entry;  // src: GUESS (medium) (address of entry, passed by char** to sub_140fb5080)
    _InterlockedIncrement(entry + 2);
    RefRelease releaseGuard = {entry};  // src: GUESS (medium) (releases the extra ref on return)
    unsigned short slotIdx = 0;  // src: GUESS (medium) (scan index into slot table)
    unsigned short freeCount = this->geomEmitterArray.freeIdx;  // src: GUESS (medium) (capacity bound of the table)
    if (freeCount) {
        void** slots = (void**)this->geomEmitterArray.data;  // src: GUESS (medium) (slot array of entries)
        while (slots[slotIdx]) {
            if (++slotIdx >= freeCount)
                goto L6;
        }
        _InterlockedIncrement(entry + 2);
        slots[slotIdx] = (void*)entry;
        ++this->geomEmitterArray.size;
    } else {
    L6:
        // grow the table when no free slot exists
        sub_140fb5080((NiTObjectArray*)&this->geomEmitterArray, freeCount, &entryPtr);
    }
}

// sub_140fb3610  name: NiPSysMeshEmitter::CreateClone  // src: LE_MAP (?CreateClone@NiPSysMeshEmitter@@UAEPAVNiObject@@AAVNiCloningProcess@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 4.6 above the next one)
long long NiPSysMeshEmitter::CreateClone(volatile long* refObj /* src: GUESS (medium) */) {
    SKD_FN(140fb3610);
    long long prevRefCount = 0;  // src: GUESS (medium) (value returned by the release decrement)
    if (refObj) {
        try {
            volatile long* refHandoff = refObj;  // local copy handed to the callee by address  // src: GUESS (low)
            _InterlockedIncrement(refObj + 2);
            NiTObjectArray_NiPointer_AddFirstEmpty(&this->skinnedEmitterData, &refHandoff);
            prevRefCount = (unsigned int)_InterlockedExchangeAdd(refObj + 2, -1);
            if ((unsigned int)prevRefCount == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
        } catch (...) {
            throw;
        }
    }
    return prevRefCount;  // src: GUESS (low)
}
