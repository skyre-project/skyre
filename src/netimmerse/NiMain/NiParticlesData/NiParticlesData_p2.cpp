// NiParticlesData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiParticlesData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiParticlesData.cpp.
#include "types/MemoryManager.h"
#include <intrin.h>
#include "types/NiParticlesData.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void crt_NiFree(const char* str);  // 140eaca30
extern "C" char DAT_141a4e0b8[];
extern "C" char DAT_1417fffb8[];
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile long DAT_14331c620;

// sub_140f146a0  name: NiParticlesData::~NiParticlesData  // src: EXE (RTTI NiParticlesData; destructor stores vtbl_141a4e0b8)
void** NiParticlesData::Destruct() {
    SKD_FN(140f146a0);
    (*(void**)this) = NiParticlesData_vftable;
    crt_NiFree((char*)this->positions);
    crt_NiFree((char*)this->color);
    crt_NiFree((char*)this->radii);
    crt_NiFree((char*)this->sizes);
    crt_NiFree((char*)this->rotationAngles);
    void* rotationsBuf = this->rotations;  // src: GUESS (medium) (freed via MemoryManager below)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(rotationsBuf, false);
    rotationsBuf = this->rotationAxes;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(rotationsBuf, false);
    char* block = (char*)this->textureIndices;  // src: GUESS (low) (optional buffer released if non-null)
    if (block)
        crt_NiFree(block);
    block = (char*)this->subtextureOffsets;
    if (block)
        crt_NiFree(block);
    (*(void**)this) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    return (void**)NiRefObject_vftable;
}

// sub_140f14c40  name: NiParticlesData::SetRadii  // src: GUESS (confidence: medium) (releases old radii buffer, stores new one)
void NiParticlesData::SetRadii(void* radii /* src: GUESS (medium) */) {
    SKD_FN(140f14c40);
    // previous radii buffer is passed to sub_140eaca30 before being replaced
    crt_NiFree((char*)this->radii);
    this->radii = radii;
}

// sub_140f14c70  name: NiParticlesData::SetSizes  // src: GUESS (confidence: high) (frees the old m_pfSizes-style array at +0x48 and stores the new pointer, matching the Gamebryo sette)
// sub_140f14c70: swap field at +0x48 (call sub_140eaca30 on old value, store new value)
void NiParticlesData::SetSizes(float* newSizes /* src: GUESS (high) */) {
    SKD_FN(140f14c70);
    crt_NiFree((char*)this->sizes);
    this->sizes = newSizes;
}

// sub_140f14ca0  name: NiParticlesData::ReplaceRotations  // src: FO4_PDB (NiParticlesData::ReplaceRotations, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.09; callees same 1, other 0)
// sub_140f14ca0: swap this->+0x28 with new value after MM call (guarded by once-init)
void NiParticlesData::SetRotations(NiQuaternion* newRotations /* src: GUESS (medium) */) {
    SKD_FN(140f14ca0);
    try {
        NiQuaternion* oldRotations = this->rotations;  // src: GUESS (medium)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldRotations, false);
        // Replace the rotations buffer; the old one is released above.
        this->rotations = newRotations;
    } catch (...) {
        throw;
    }
}

// sub_140f14d10  name: NiParticlesData::ReplaceSizes  // src: FO4_PDB (NiParticlesData::ReplaceSizes, Diaphora partial match (Local affinity, ratio 0.753), agrees with candidate rank 1)
// sub_140f14d10: swap-in a new pointer at this+0x50, forwarding the old one to sub_140eaca30.
void NiParticlesData::ReplaceSizes(void* newAngles /* src: GUESS (medium) */) {
    SKD_FN(140f14d10);
    crt_NiFree((char*)this->rotationAngles);
    this->rotationAngles = newAngles;
}

// sub_140f14d40  name: NiParticlesData::ReplaceRotationAxes  // src: FO4_PDB (NiParticlesData::ReplaceRotationAxes, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.09; callees same 1, other 0)
// sub_140f14d40: swap object+0x58 pointer (MM-guarded release of old value), store new value.
void NiParticlesData::SetRotationAxes(NiPoint3* newValue /* src: GUESS (medium) */) {
    SKD_FN(140f14d40);
    try {
        // The 0x58 slot is the rotationAxes array pointer (NiPoint3*) per the header.
        NiPoint3* oldValue = this->rotationAxes;  // src: GUESS (high)
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        // Release the old pointer through the memory manager before replacing it.
        MemoryManager_Instance_cbuffer.Deallocate(oldValue, false);
        this->rotationAxes = newValue;
    } catch (...) {
        throw;
    }
}

// sub_140f14db0  name: NiParticlesData::SetTextureIndices  // src: GUESS (confidence: medium) (swaps the field at +0x80, frees the old buffer via sub_140eaca30, stores the new pointer)
// sub_140f14db0: swap a1->[0x80] with a2, passing the old value to sub_140eaca30.
void NiParticlesData::SetTextureIndices(void* newTextureIndices /* src: GUESS (medium) */) {
    SKD_FN(140f14db0);
    crt_NiFree((char*)this->textureIndices);
    this->textureIndices = newTextureIndices;
}

// sub_140f14df0  name: NiParticlesData::ReplaceSubTextureOffsets  // src: FO4_PDB (order: between 140f14d10 and 140f151d0; same size, bytes alike, no other candidate close; FO4 size 66, here 66)
// Sets the object's pointer at +0x60 (after releasing the old one) and a clamped count at +0x68.
unsigned int NiParticlesData::ReplaceSubTextureOffsets(NiColorA* subtextureOffsets /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(140f14df0);
    crt_NiFree((char*)this->subtextureOffsets);
    this->subtextureOffsets = subtextureOffsets;
    unsigned int clamped = 0x100;  // src: GUESS (medium)
    if (count < 0x100)
        clamped = count;
    this->subTextureOffsetsCount = clamped;
    return clamped;  // src: GUESS (low)
}
