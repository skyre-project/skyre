// BSLines: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLines.h
#include "types/BSGeometry.h"
#include "types/BSLines.h"
#include <windows.h>
#include "types/BSShaderResourceManager.h"
#include "types/Struct_140efc040.h"
#include "types/BSGeometryRendererData.h"
#include "types/NiCloningProcess.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b4b970[];
extern "C" void* DAT_14331d7c0;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct NiCloningProcess;
namespace {
// Struct_141570b30_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141570b30_dst {
    unsigned char _pad_0[0x138];
    void* unk138;  // 138
    unsigned char _pad_140[0x18];
    unsigned short unk158;              // 158
    unsigned short unk15A;              // 15A
    unsigned char _pad_15C[0x4];
};
static_assert(sizeof(Struct_141570b30_dst) == 0x160, "Struct_141570b30_dst layout");
}
extern "C" void* BSGeometry_CopyMembers(void* self, void* dst, NiCloningProcess* ctx);

// sub_141570bc0  name: BSLines::BSLines  // src: FO4_PDB (order: between 1415709f0 and 141570c50; same size, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 71, here 71)
// BSLines ctor: base ctor call, sets vptr, stores shorts at +0x15a/+0x158 and byte 0xC at +0x150.
BSLines* BSLines::Construct_141570bc0(void* ctorArg1 /* src: GUESS (low) */, void* ctorArg2 /* src: GUESS (low) */, short value15a /* src: GUESS (medium) */, short value158 /* src: GUESS (medium) */) {
    SKD_FN(141570bc0);
    this->Construct_140efcbe0((BSGraphicsBufferPairRecord*)ctorArg1, ctorArg2);  // src: GUESS (low)
    // 158/15A lie past the inferred layout prefix (sizeof 0x158), so they stay as raw offsets
    this->vertexCount = value15a;
    (*(void**)this) = BSLines_vftable;
    this->lineCount = value158;
    this->type = 0xC;
    return this;  // src: GUESS (low)
}

// sub_141570c10  name: BSLines::BSLines  // src: FO4_PDB (order: between 1415709f0 and 141570c50; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 48, here 48)
// BSLines ctor: base init, sets vtable, flags byte +0x150 = 0xC, dword +0x158 = 0; returns this.
BSLines* BSLines::Construct_141570c10() {
    SKD_FN(141570c10);
    this->Construct_140efc4b0();
    this->type = 0xC;
    *(void**)this = BSLines_vftable;
    *(unsigned int*)&this->lineCount = 0;  // +0x158 lies past the known BSLines layout, so it stays a raw offset
    return this;
}

// sub_141570c50  name: BSLines::~BSLines  // src: EXE (RTTI BSLines; destructor stores vtbl_141b4b970)
// BSLines::~BSLines (vtable reset, release +0x138 via global vfunc +0xb8, tail-call base dtor)
void BSLines::Destruct() {
    SKD_FN(141570c50);
    try {
        *(char**)this = BSLines_vftable;
        if (this->rendererData) {
            BSShaderResourceManager* obj = (BSShaderResourceManager*)IRendererResourceManager_pInstance;  // src: GUESS (medium) global manager object, class not in headers
            ((void (*)(void*, void*))(*(BSShaderResourceManager_vtbl**)(obj))->vf17)(obj, this->rendererData);  // retail: rdx = the +0x138 handle
            this->rendererData = 0;
        }
        this->BSGeometry::Destruct();
    } catch (...) {
        throw;
    }
}

// sub_141570cb0  name: BSLines::`scalar deleting destructor'  // src: FO4_PDB (BSLines::`scalar deleting destructor', vtinherit sim 0.62)
// BSLines scalar deleting destructor (sub_141570cb0): vtable store, release +0x138, base dtor, optional sized delete.
BSLines* BSLines::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(141570cb0);
    (*(void**)this) = BSLines_vftable;
    if (this->rendererData) {
        // release the renderer data through the global manager's vtable slot 0x17
        BSShaderResourceManager* rendererManager = (BSShaderResourceManager*)IRendererResourceManager_pInstance;  // src: GUESS (medium) (global manager passed the renderer data)
        ((void (*)(void*, void*))(*(BSShaderResourceManager_vtbl**)(rendererManager))->vf17)(rendererManager, this->rendererData);
        this->rendererData = 0;
    }
    this->BSGeometry::Destruct();
    // bit 0 set: free the object itself with its size (0x160)
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x160);
    return this;
}

// sub_141570b30  name: BSLines::CopyMembers  // src: FO4_PDB (order: between 1415709f0 and 141570c50; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 131, here 124)
// sub_141570b30: calls sub_140efc040, releases/rebinds the 0x138 pointer via global vtable, copies words 0x158/0x15A from a1 to a2.
__int64 BSLines::CopyMembers_141570b30(Struct_140efc040* dst /* src: GUESS (low) */, NiCloningProcess* extra /* src: GUESS (low) */) {
    SKD_FN(141570b30);
    BSGeometry_CopyMembers(this, dst, extra);
    if (dst->rendererData)  // rdx = the old buffer (retail)
        (*(void (**)(void*, void*))(*(char**)IRendererResourceManager_pInstance + 0x28))(IRendererResourceManager_pInstance, dst->rendererData);
    BSGeometryRendererData* buffer = this->rendererData;  // src: GUESS (medium)
    if (buffer) {
        (*(void (**)(void*, void*))(*(char**)IRendererResourceManager_pInstance + 0x20))(IRendererResourceManager_pInstance, buffer);  // rdx = the new buffer
        buffer = this->rendererData;
    }
    dst->rendererData = buffer;
    dst->unk158 = this->lineCount;
    unsigned short word = this->vertexCount;  // src: GUESS (medium)
    dst->unk15A = word;
    return word;  // src: GUESS (low)
}
