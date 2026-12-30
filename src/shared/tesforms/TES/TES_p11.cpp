// TES: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TES.h
// Part 11: methods whose helper headers / declarations cannot share a translation unit with TES.cpp.
#include "types/GridArray.h"
#include "types/NiRefObject.h"
#include "types/GridCellArray.h"
#include "mem_tag_ref_field_new_base.h"
#include "global_names.h"  // global names
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "types/TESDataHandler.h"
#include "types/BGSAddonNode.h"
#include "types/TES.h"
#include "types/QueuedFile.h"
#include "types/QueuedReference.h"
#include "types/TESObjectWEAP.h"
#include "types/BGSPreloadable.h"
#include "ref_release.h"

namespace {
// Struct_TES_unk290___vftable: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_TES_unk290___vftable {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
}
struct GridArray;
// Opaque_1401a1340_curGrid: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401a1340_curGrid;
// Opaque_1401a1340_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401a1340_self;
namespace {
// Struct_1401a1340_oldGrid: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401a1340_oldGrid {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1401a1340_oldGrid) == 0x8, "Struct_1401a1340_oldGrid layout");
}
extern "C" bool GridArray_SetCenter(GridArray*, unsigned int, unsigned int);  // 140226ce0
extern "C" u64* GridCellArray_Get(void*, unsigned, unsigned);  // 140227120
extern "C" unsigned DAT_142079eb0;
namespace {
// Struct_1401a7df0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401a7df0_self {
    unsigned char _pad_0[0x78];
    void* gridCells;  // 78  src: GUESS (low) (field of TES)
};
static_assert(sizeof(Struct_1401a7df0_self) == 0x80, "Struct_1401a7df0_self layout");
}
struct MemoryManager;
namespace {
// Struct_1401a83d0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401a83d0_slot {
    void* queuedHandles;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401a83d0_slot) == 0x8, "Struct_1401a83d0_slot layout");
}
struct TESDataHandler;
extern "C" extern "C" QueuedFile* QueuedFile_ctor(QueuedFile*, int, QueuedReference*);  // 140fc7900
extern "C" char* TESDataHandler_GetAddonNode(void*, unsigned);  // 1401ba9d0
extern "C" void TESModel_QueueChildData(void*, void*, unsigned);  // 1401eb580
extern "C" void* BSAutoQueuedResourceCollection_arrow_b3120(void*);  // 1401b3120
extern "C" void TESModelDB_TESQueuedHandles_AddRequest(void*, void*, void*);  // 1401d1790
extern "C" void QueuedFile_QueueMe(void*);  // 140fc7a60
extern "C" extern char vtbl_1417f41d0[];
extern "C" extern TESDataHandler* DAT_14219ded8;
extern "C" __declspec(thread) unsigned tls_textureReadLevel;
// module TLS dword at +0x5d4
struct QColl {
    void* vt;
    void* hdl;
    RefObj* owner;
    int mode;
};
struct QReq {
    int a;
    int b;
    int c;
};
extern "C" extern char* DAT_1431df2c0;
struct QColl_1401a8ab0 {
    void* vt;
    void* hdl;
    RefObj* owner;
    int mode;
};
static __forceinline void queueFrom(char* source /* src: GUESS (medium) */,
                                    QColl_1401a8ab0* coll /* src: GUESS (medium) */,
                                    RefObj* handle /* src: GUESS (medium) */) {
    ((void (*)(char*, QColl_1401a8ab0*, int, RefObj*))(*(const BGSPreloadable_vtbl**)source)->QueueModelsImpl)(source, coll, 5, handle);  // class: GUESS (confidence: medium) (read, not recorded)
}
extern "C" {
void* NiObject_Clone_dc850(void*);  // NiObject::Clone
void EHVectorConstructorIterator(void*, u64, u64, void*, void*);  // _eh_vector_constructor_iterator_
extern "C" void* NiPointer_ctor_7b040(void* self);  // 14017b040
extern "C" long long NiSmartPointerRelease(void* smartPtr);  // 140152030
}
struct RegNode : MMObj {
    u64 src;
    u64 tbl;
    u64 next;
    RegNode() {
        src = 0;
        tbl = 0;
        next = 0;
    }
};
static __forceinline void assignRef(RefObj** slot, RefObj* v) {
    RefObj* old = *slot;
    if (old != v) {
        if (v) _InterlockedIncrement(&v->rc);
        *slot = v;
        if (old && _InterlockedExchangeAdd(&old->rc, -1) == 1)
            ((void (*)(RefObj*))((const NiRefObject_vtbl*)old->vtbl)->DeleteThis)(old);  // class: GUESS (confidence: medium) (read, not recorded)
    }
}

// sub_1401a1340  name: TES::ResizeGrid  // src: FO4_PDB (?ResizeGrid@TES@@QEAAXI@Z, matched within its source file (tools: small pool), confidence: medium: score 16.1, gap 14.3)
// sub_1401a1340 -- resize the loaded-cell grid (TES+0x78) to a new edge length, copying the
// still-overlapping cell slots into a freshly built grid object and dropping the old one.
void TES::ResizeGrid(unsigned newSize /* src: GUESS (high) */) {
    SKD_FN(1401a1340);
    Opaque_1401a1340_self* self = (Opaque_1401a1340_self*)this;
    TagScope tag(0x59);
    unsigned oldSize = uGridsToLoad_General;  // src: GUESS (medium) (previous edge length global)
    if (oldSize != newSize) {
        uGridsToLoad_General = newSize;
        GridCellArray* gridMem = (GridCellArray*)MMAlloc(0x30);  // src: GUESS (medium) (raw allocation for the new grid)
        GridCellArray* newGrid = 0;  // src: GUESS (medium) (freshly built grid object)
        if (gridMem) newGrid = gridMem->Construct();
        Opaque_1401a1340_curGrid* curGrid = (Opaque_1401a1340_curGrid*)FLD<char*>(self, 0x78);  // src: GUESS (medium) (current grid object)
        GridArray_SetCenter(newGrid, FLD<int>(curGrid, 8), FLD<int>(curGrid, 0xc));
        unsigned loIdx, offset;  // src: GUESS (medium) (lower cell bound and index shift)
        if (oldSize < newSize) {
            offset = (newSize - oldSize) >> 1;
            loIdx = 0;
        } else {
            loIdx = (oldSize - newSize) >> 1;
            offset = -(int)loIdx;
        }
        for (unsigned row = loIdx; row < oldSize - loIdx; ++row) {  // src: GUESS (low)
            unsigned col = loIdx;  // src: GUESS (low)
            do {
                u64* dst = GridCellArray_Get(newGrid, row + offset, col + offset);  // src: GUESS (low)
                u64* src = GridCellArray_Get(FLD<void*>(self, 0x78), row, col);  // src: GUESS (low)
                *dst = *src;
                *src = 0;
                ++col;
            } while (col < oldSize - loIdx);
        }
        Struct_1401a1340_oldGrid* oldGrid = (Struct_1401a1340_oldGrid*)FLD<void**>(self, 0x78);  // src: GUESS (medium) (grid being dropped)
        if (oldGrid) ((PolymorphicObject*)oldGrid)->DeletingDtor(1);
        FLD<void*>(self, 0x78) = newGrid;
    }
}

// sub_1401a7df0  name: TES::InitGridCellArray  // src: FO4_PDB (order: between 1401a7320 and 1401a7e90; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 124, here 140)
// sub_1401a7df0: replace object at this+0x78 (release old via vtbl[0](1), alloc 0x30 from MM, init, store), then tail-call sub_140227250.
void TES::InitGridCellArray(bool flag /* src: GUESS (medium) */) {
    SKD_FN(1401a7df0);
    Struct_1401a7df0_self* self /* src: GUESS (medium) */ = (Struct_1401a7df0_self*)this;
    void** slot = &self->gridCells;  // src: GUESS (high) field at +0x78
    void* oldObj = *slot;  // src: GUESS (medium) previous object at +0x78
    if (oldObj)
        ((PolymorphicObject*)oldObj)->DeletingDtor(1);  // release old object via vtbl[0]
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);  // one-time init guard
    GridCellArray* newObj = (GridCellArray*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium) allocate 0x30 bytes from MM
    if (newObj)
        newObj = newObj->Construct();  // src: GUESS (low) init allocated object
    self->gridCells = newObj;
    newObj->Init(flag);
}

// sub_1401a83d0  name: TES::PreloadAddonNodes  // src: FO4_PDB (order: between 1401a7270 and 1401a8650; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 542, here 564)
// sub_1401a83d0 -- lazily create the TESModelDB queued-handle collection (TES+0x160) and queue
// the model loads of every registered form type that wants it (flag bit1) -- immediately when
// bit0 is set, otherwise through the auto-queued resource collection.
void TES::PreloadAddonNodes() {
    SKD_FN(1401a83d0);
    if ((u64)this->preloadedAddonNodes != 0) return;
    TagScope tag(0x5f);
    QueuedFile* allocMem = (QueuedFile*)MMAlloc(0x38);  // src: GUESS (medium) (heap block for the queued handle)
    RefObj* queuedHandle = 0;  // src: GUESS (medium) (handle created from allocMem)
    if (allocMem) queuedHandle = (RefObj*)QueuedFile_ctor(allocMem, 5, 0);
    RefObj* oldHandle = (RefObj*)this->preloadedAddonNodes;  // src: GUESS (medium) (previous handle stored at TES+0x160)
    if (oldHandle != queuedHandle) {
        if (queuedHandle) _InterlockedIncrement(&queuedHandle->rc);
        this->preloadedAddonNodes = queuedHandle;
        if (oldHandle && _InterlockedExchangeAdd(&oldHandle->rc, -1) == 1)
            ((PolymorphicObject*)oldHandle)->DeletingDtor(1);
    }
    unsigned tlsValue = tls_textureReadLevel;  // src: GUESS (low) (module TLS dword read once before the loop)
    QColl coll;  // src: GUESS (medium) (collection passed to the request helper)
    coll.owner = (RefObj*)this->preloadedAddonNodes;
    coll.vt = vtbl_1417f41d0;
    coll.hdl = 0;
    coll.mode = 4;
    unsigned short formCount = ((TESDataHandler*)g_pTESDataHandler)->addonNodes.freeIdx;  // src: GUESS (medium) (registered form count)
    if (formCount != 0) {
        unsigned formIndex = 0;  // src: GUESS (high) (loop index over the registered forms)
        do {
            BGSAddonNode* formRec = (BGSAddonNode*)TESDataHandler_GetAddonNode(g_pTESDataHandler, formIndex);  // src: GUESS (medium) (form record at index)
            if (formRec != 0 && (formRec->data.flags & 2) != 0) {
                TESModel_QueueChildData(&static_cast<TESModelTextureSwap&>(*formRec), this->preloadedAddonNodes, tlsValue);
                if ((formRec->data.flags & 1) == 0) {
                    QReq request;  // src: GUESS (medium) (load request, fields as constants)
                    request.a = 0;
                    request.b = 3;
                    request.c = 0x1010001;
                    Struct_1401a83d0_slot* slot = (Struct_1401a83d0_slot*)BSAutoQueuedResourceCollection_arrow_b3120(&coll);  // src: GUESS (low) (slot returned by the handle getter)
                    TESModelDB_TESQueuedHandles_AddRequest(slot->queuedHandles, &static_cast<TESModelTextureSwap&>(*formRec), &request);
                } else {
                    formRec->AddMasterParticleSystemToManager(0);
                }
            }
            ++formIndex;
        } while (formIndex < formCount);
    }
    coll.vt = vtbl_1417f41d0;
    if (coll.hdl != 0) {
        QueuedFile_QueueMe(coll.hdl);
        if (coll.hdl != 0) {
            RefObj* handle = (RefObj*)coll.hdl;  // src: GUESS (medium) (collection handle to release)
            if (_InterlockedExchangeAdd(&handle->rc, -1) == 1)
                ((PolymorphicObject*)handle)->DeletingDtor(1);
        }
    }
}

// sub_1401a8ab0  name: TES::PreloadForms  // src: FO4_PDB (order: between 1401a8650 and 1401aabb0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 380, here 485)
// sub_1401a8ab0 -- lazily create the second TESModelDB queued-handle collection (TES+0x170) and
// ask every registered model-DB source (array at cell-manager +0x8c8, plus DAT_1431df2c0) to
// queue its models into it via their vtable slot 4.
void TES::PreloadForms() {
    SKD_FN(1401a8ab0);
    if ((u64)this->preloadedForms != 0) return;
    TagScope tag(0x5f);
    QueuedFile* mem = (QueuedFile*)MMAlloc(0x38);
    RefObj* handle = 0;  // src: GUESS (medium)
    if (mem) handle = (RefObj*)QueuedFile_ctor(mem, 5, 0);
    RefObj* oldHandle = (RefObj*)this->preloadedForms;  // src: GUESS (medium)
    if (oldHandle != handle) {
        if (handle) _InterlockedIncrement(&handle->rc);
        this->preloadedForms = handle;
        if (oldHandle && _InterlockedExchangeAdd(&oldHandle->rc, -1) == 1)
            ((PolymorphicObject*)oldHandle)->DeletingDtor(1);
    }
    TESDataHandler* cellMgr = g_pTESDataHandler;  // src: GUESS (medium)
    QColl_1401a8ab0 coll;
    coll.owner = (RefObj*)this->preloadedForms;
    coll.vt = vtbl_1417f41d0;
    coll.hdl = 0;
    coll.mode = 5;
    u64* cursor = 0;  // src: GUESS (medium)
    if (cellMgr->formArrays[93].size != 0) cursor = (u64*)cellMgr->formArrays[93].data;
    for (;;) {
        unsigned count = cellMgr->formArrays[93].size;  // src: GUESS (medium)
        u64* end = 0;
        if (count != 0) end = (u64*)cellMgr->formArrays[93].data + count;
        if (cursor == end) break;
        if (*cursor != 0) queueFrom((char*)*cursor + 0x48, &coll, (RefObj*)this->preloadedForms);
        ++cursor;
    }
    if (pUnarmed != 0) queueFrom((char*)&static_cast<BGSPreloadable&>(*(TESObjectWEAP*)pUnarmed), &coll, *(RefObj**)&this->preloadedForms);
    coll.vt = vtbl_1417f41d0;
    if (coll.hdl != 0) {
        QueuedFile_QueueMe(coll.hdl);
        if (coll.hdl != 0) {
            RefObj* owned = (RefObj*)coll.hdl;  // src: GUESS (low)
            if (_InterlockedExchangeAdd(&owned->rc, -1) == 1)
                ((PolymorphicObject*)owned)->DeletingDtor(1);
        }
    }
}

// sub_1401a8e70  name: TES::AddTemporaryParticleObjectToCache  // src: FO4_PDB (order: between 1401a8650 and 1401aabb0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 449, here 513)
// sub_1401a8e70 -- register a model-DB source with the TES (list at +0x290): if it is not yet
// present, add a list node holding {source, per-slot ref table, next}, populate the 3 table
// slots from sub_140edc850(source), all under TLS tag 0x5f.
void TES::AddTemporaryParticleObjectToCache(void* src__p) {
    SKD_FN(1401a8e70);
    RefObj* src = (RefObj*)src__p;
    if (src == 0) return;
    TagScope tag(0x5f);
    for (u64* entry = (u64*)this->systemEventAdapter.__vftable; entry != 0; entry = (u64*)((Struct_TES_unk290___vftable*)entry)->unk10)  // src: GUESS (medium) list walk
        if ((RefObj*)entry[0] == src) return;
    RegNode* node = new RegNode();  // src: GUESS (medium) new list node
    assignRef((RefObj**)node, src);
    node->next = (u64)this->systemEventAdapter.__vftable;
    this->systemEventAdapter.__vftable = node;
    RefObj** tbl = 0;  // src: GUESS (medium) per-slot ref table
    u64* blk = (u64*)MMAlloc(0x20);  // src: GUESS (medium) table block, header word = count 3
    if (blk) {
        *blk = 3;
        tbl = (RefObj**)(blk + 1);
        EHVectorConstructorIterator(tbl, 8, 3, (void*)NiPointer_ctor_7b040, (void*)NiSmartPointerRelease);
    }
    node->tbl = (u64)tbl;
    assignRef(&tbl[0], src);
    i64 off = 8;  // src: GUESS (medium) byte offset of table slot
    do {
        RefObj* v = (RefObj*)NiObject_Clone_dc850(src);  // src: GUESS (medium) clone of source for slot
        assignRef((RefObj**)((char*)node->tbl + off), v);
        off += 8;
    } while (off < 0x18);
}
