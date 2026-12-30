// BGSCameraPath: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSCameraPath.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSCameraPath.cpp.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiTLargePrimitiveArray.h"
#include "types/TESFile.h"
#include "types/TESForm.h"
#include "types/NiFormArray.h"
#include "types/BGSCameraPath.h"
#include <intrin.h>
#include <string.h>
#include <stddef.h>
#include <windows.h>
#include "types/MemoryManager.h"
#include "types/TESObjectREFR.h"
#include "types/TESIdleForm.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_140317050_r: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140317050_r;

// Opaque_1403171f0_linked: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403171f0_linked;

// Opaque_140317340_prevShot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140317340_prevShot;

// Opaque_1403174b0_prevCast: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403174b0_prevCast;

// Opaque_1403174b0_removed: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403174b0_removed;

// Opaque_140317590_removed: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140317590_removed;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e66f8[];
extern "C" void* DAT_1431df558;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, long long ctx);  // 1401e6d00
extern "C" char* BGSCameraPathManager_GetRootPathArray(char* a);  // 1403182f0
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" uint32_t NiFormArray_GetIndexForForm(char* array, BGSCameraPath* item);  // 14024aea0
extern "C" void BGSCameraPath_FixNextPaths(BGSCameraPath* a, NiTLargePrimitiveArray* b);  // 140316b90
namespace {
struct TlsGuard {
    unsigned* p;  // src: GUESS (medium) (TLS slot restored on scope exit)
    unsigned old;  // src: GUESS (medium) (saved slot value)
    ~TlsGuard() { *p = old; }
};
}
extern "C" void NiTLargeArray_Compact(NiFormArray* p);  // 14024af00
namespace {
// vtbl slot 0x16 (0xB0) is GetFormDetailedString; used here as a refresh call
__forceinline void Refresh(BGSCameraPath* self, char* buf) {
    self->GetFormDetailedString(buf, 0x200);
}
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14182ce30[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// module TLS +0x768
namespace {
struct TagScope {
    unsigned old;
    TagScope() {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = 6;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};

struct FormArr {
    void* vt;
    void* p8;
    void* p10;
    unsigned s18;
    unsigned s1c;
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static void operator delete(void*) {}
    FormArr() {
        p10 = 0;
        s1c = 1;
        s18 = 0;
        p8 = 0;
        vt = NiFormArray_vftable;
    }
};
}
extern "C" bool TESCondition_IsTrue_a6e20(void*, TESObjectREFR*, TESObjectREFR*);  // 1404a6e20
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420e66f8[];

// sub_140316990  name: BGSCameraPath::InitParents  // src: FO4_PDB (order: between 140316780 and 140317c40; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 522, here 496)
// sub_140316990: TLS-guarded dual dynamic-cast lookup of a form/camera path, then dispatch into the resolved path object.
unsigned char BGSCameraPath::InitParents() {
    SKD_FN(140316990);
    char tmpBuf[512];  // src: GUESS (medium) (scratch buffer for GetFormDetailedString)
    unsigned formId;  // src: GUESS (medium) (form id read from the path slot)
    unsigned insertIdx = 0;  // src: GUESS (low)
    unsigned char ok = 1;  // src: GUESS (medium) (success flag returned to caller)
    BGSCameraPath* parentRef = 0;  // src: GUESS (medium) (cast result for +0x48)
    BGSCameraPath* childRef = 0;  // src: GUESS (medium) (cast result for +0x50)

    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) (TLS block pointer)
    unsigned* tlsSlot = &tls[g_tls_index]->memContext;  // src: GUESS (medium) (per-thread flag)
    TlsGuard g;
    g.p = tlsSlot;
    g.old = *tlsSlot;
    *tlsSlot = 6;

    formId = *(unsigned*)&this->parentPath;
    if (formId) {
        TESFile* ctx = TESForm_GetFile(this, -1);  // src: GUESS (medium) (context for compile index)
        TESForm_AddCompileIndex(&formId, (long long)ctx);
        TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium) (form for the id, TESForm::LookupByID)
        parentRef = (BGSCameraPath*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, BGSCameraPath_TypeDescriptor, 0);
        if (!parentRef) {
            this->GetFormDetailedString(tmpBuf, 0x200);
            ok = 0;
        }
        this->parentPath = parentRef;
    }

    formId = *(unsigned*)&this->prevPath;
    if (formId) {
        TESFile* ctx = TESForm_GetFile(this, -1);  // src: GUESS (medium) (context for compile index)
        TESForm_AddCompileIndex(&formId, (long long)ctx);
        TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium) (form for the id, TESForm::LookupByID)
        childRef = (BGSCameraPath*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, BGSCameraPath_TypeDescriptor, 0);
        if (!childRef) {
            this->GetFormDetailedString(tmpBuf, 0x200);
            ok = 0;
        }
        this->prevPath = childRef;
    }

    NiTLargePrimitiveArray* listObj;  // src: GUESS (medium) (array owner for insertion)
    if (parentRef)
        listObj = parentRef->CreateChildArray();
    else
        listObj = (NiTLargePrimitiveArray*)BGSCameraPathManager_GetRootPathArray((char*)pCameraPathManager);
    NiFormArray* list = (NiFormArray*)listObj;  // src: GUESS (medium)
    if (list) {
        if (childRef) {
            unsigned found = NiFormArray_GetIndexForForm((char*)list, childRef);  // src: GUESS (low)
            if (found != 0xFFFFFFFF)
                ++found;
            insertIdx = found;
            if (found == 0xFFFFFFFF)
                goto LABEL_18;
        }
        if ((this->formFlags & 0x20) != 0)
        LABEL_18:
            insertIdx = list->_freeIdx + 1;
        list->InsertFormAt(insertIdx, this);
        BGSCameraPath_FixNextPaths(this, list);
    } else {
        this->GetFormDetailedString(tmpBuf, 0x200);
        ok = 0;
    }
    return ok;  // src: GUESS (low)
}

// sub_140316d50  name: BGSCameraPath::CheckParents  // src: FO4_PDB (order: between 140316780 and 140317c40; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 374, here 237)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140316d50: recursive visitor over form child list; refreshes via vfunc+0xB0 on mismatch, RTTI-casts children and recurses.
char BGSCameraPath::CheckParents(NiTLargePrimitiveArray* parent /* src: GUESS (low) */) {
    SKD_FN(140316d50);
    char buf[520];
    if (!parent)
        return 0;
    char ok = 1;  // src: GUESS (medium)
    BGSCameraPath* parentPath = this->parentPath;  // src: GUESS (medium)
    if (parentPath && (char*)parentPath->childPaths != (char*)parent) {
        Refresh(this, buf);
        ok = 0;
    }
    int childIndex = NiFormArray_GetIndexForForm((char*)parent, this);  // src: GUESS (medium)
    if (childIndex == -1) {
        Refresh(this, buf);
        ok = 0;
    }
    char* previousPath = (char*)this->prevPath;
    if (previousPath && (!childIndex || *(char**)((char*)parent->_data + 8 * (unsigned)(childIndex - 1)) != previousPath)) {
        Refresh(this, buf);
        ok = 0;
        *(char**)&this->prevPath = *(char**)((char*)parent->_data + 8 * (unsigned)(childIndex - 1));
    }
    NiFormArray* childPaths = this->childPaths;  // src: GUESS (medium)
    if (childPaths) {
        NiTLargeArray_Compact(childPaths);
        unsigned int childCount = this->childPaths->_freeIdx;  // src: GUESS (medium)
        if (childCount) {
            u64 remaining = childCount;  // src: GUESS (medium)
            long long offset = 0;  // src: GUESS (medium)
            do {
                BGSCameraPath* casted = (BGSCameraPath*)(RTDynamicCast_a97da(  // src: GUESS (low)
                    *(void**)(offset + (char*)this->childPaths->_data),
                    0,
                    TESForm_TypeDescriptor,
                    BGSCameraPath_TypeDescriptor,
                    0));
                if (casted) {
                    if (!casted->CheckParents(this->childPaths))  // src: GUESS (low)
                        ok = 0;
                }
                offset += 8;
                --remaining;
            } while (remaining);
        }
    }
    return ok;  // src: GUESS (low)
}

// sub_140316ed0  name: BGSCameraPath::CreateChildArray  // src: LE_MAP (?CreateChildArray@BGSCameraPath@@QAEPAVNiFormArray@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// lazily creates the form array at this+0x40 under TLS tag scope 6, returns it
NiFormArray* BGSCameraPath::CreateChildArray() {
    SKD_FN(140316ed0);
    TagScope scope;  // src: GUESS (medium) RAII restore of TLS tag
    NiFormArray* formArr = this->childPaths;  // src: GUESS (medium) existing child path array
    if (!formArr) {
        FormArr* newArr = new FormArr();  // src: GUESS (medium) freshly allocated array
        formArr = (NiFormArray*)newArr;
        this->childPaths = formArr;
    }
    return formArr;
}

// sub_140317050  name: BGSCameraPath::GetCameraPathToPlay  // src: LE_MAP (?GetCameraPathToPlay@BGSCameraPath@@QAEPAV1@PAVTESObjectREFR@@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140317050 -- recursive search through child forms (dyn-cast to the camera-path type) for a matching node
void* BGSCameraPath::GetCameraPathToPlay(TESObjectREFR* a /* src: GUESS (low) */, TESObjectREFR* b /* src: GUESS (low) */) {
    SKD_FN(140317050);
    BGSCameraPath* res = 0;  // src: GUESS (medium) result node, returned when a match is found
    if (((this->formFlags >> 5) & 1) == 0 && TESCondition_IsTrue_a6e20(&this->conditions, a, b)) {
        if ((signed char)this->data.flags < 0 || this->shots.next != nullptr || this->shots.item != nullptr) res = this;
        if (this->childPaths) {
            unsigned n = this->childPaths->_freeIdx;  // src: GUESS (medium) child count (read at offset 0x14)
            if (n) {
                unsigned i = 0;  // src: GUESS (medium) loop index
                do {
                    if (this->childPaths) {
                        TESIdleForm* f = this->childPaths->GetFormAt(i);  // src: GUESS (medium) child form at index i
                        BGSCameraPath* c = (BGSCameraPath*)RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420e66f8, 0);  // src: GUESS (medium) dyn-cast to camera path
                        if (c) {
                            Opaque_140317050_r* r = (Opaque_140317050_r*)c->GetCameraPathToPlay(a, b);  // src: GUESS (medium) recursive result
                            if (r) return r;
                        }
                    }
                    ++i;
                } while (i < n);
            }
        }
    }
    return res;
}

// sub_140317180  name: BGSCameraPath::GetChildByIndex  // src: FO4_PDB (?GetChildByIndex@BGSCameraPath@@QEAAPEAV1@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 4.0 above the next one)
// Returns dynamic_cast<BGSCameraPath*>(sub_14024aee0((NiFormArray*)(*(a1+0x40)), a2)), or 0 if *(a1+0x40) is null.
BGSCameraPath* BGSCameraPath::GetChildByIndex(unsigned int formId /* src: GUESS (low) */) {
    SKD_FN(140317180);
    NiFormArray* childPaths = this->childPaths;
    if (!childPaths)
        return nullptr;
    TESIdleForm* candidate = childPaths->GetFormAt(formId);  // src: GUESS (low) lookup result
    return (BGSCameraPath*)RTDynamicCast_a97da(candidate, 0, TESForm_TypeDescriptor, BGSCameraPath_TypeDescriptor, 0);
}

// sub_1403171f0  name: BGSCameraPath::InsertChildPath  // src: GUESS (confidence: medium) (lazily creates childPaths NiFormArray, sets parentPath, links siblings, calls NiFormArray::Insert)
// sub_1403171f0: lazily creates NiFormArray at a1+0x40 and links a3 into the array's slot chain (a3+0x48, a3+0x50).
void BGSCameraPath::InsertChildPath(unsigned idx /* src: GUESS (medium) */, BGSCameraPath* path /* src: GUESS (medium) */) {
    SKD_FN(1403171f0);
    if (path) {
        NiFormArray* childArray = this->childPaths;  // src: GUESS (low)
        if (!childArray) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            childArray = (NiFormArray*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (low)
            if (childArray) {
                *(void**)&childArray->_capacity = 0;
                childArray->_growthSize = 1;
                childArray->_size = 0;
                childArray->_data = 0;
                (*(void**)childArray) = NiFormArray_vftable;
            } else {
                childArray = 0;
            }
            this->childPaths = childArray;
        }
        if (idx == 0xFFFFFFFF)
            idx = childArray->_freeIdx + 1;
        path->parentPath = this;
        if (idx) {
            Opaque_1403171f0_linked* linked = 0;  // src: GUESS (low)
            NiFormArray* arr = this->childPaths;  // src: GUESS (medium)
            if (arr) {
                TESIdleForm* prevItem = arr->GetFormAt(idx - 1);  // src: GUESS (medium)
                linked = (Opaque_1403171f0_linked*)RTDynamicCast_a97da(prevItem, 0, TESForm_TypeDescriptor, BGSCameraPath_TypeDescriptor, 0);
            }
            *(void**)&path->prevPath = linked;
        } else {
            path->prevPath = nullptr;
        }
        NiFormArray* tail = this->childPaths;  // src: GUESS (medium)
        if (tail) {
            TESIdleForm* slotItem = tail->GetFormAt(idx);  // src: GUESS (medium)
            BGSCameraPath* slotForm = (BGSCameraPath*)RTDynamicCast_a97da(slotItem, 0, TESForm_TypeDescriptor, BGSCameraPath_TypeDescriptor, 0);  // src: GUESS (medium)
            if (slotForm)
                slotForm->prevPath = path;
        }
        this->childPaths->InsertFormAt(idx, path);
    }
}

// sub_140317340  name: BGSCameraPath::InsertCameraShot  // src: GUESS (confidence: medium) (lazily creates NiFormArray at +0x40, inserts node a3 at index via NiFormArray::Insert, sets node's p)
// Lazily creates the NiFormArray at +0x40, links the node at a3 into the list via the callees, and fills its back-pointers.
void BGSCameraPath::InsertCameraShot(BGSCameraPath* idx /* src: GUESS (medium) */, BGSCameraPath* node /* src: GUESS (medium) */) {
    SKD_FN(140317340);
    if (!node) return;
    unsigned int insertIdx = 0;  // src: GUESS (medium)
    if (idx) {
        insertIdx = 0xFFFFFFFFu;
        NiFormArray* childList = this->childPaths;  // src: GUESS (medium)
        if (childList) insertIdx = NiFormArray_GetIndexForForm((char*)childList, idx);
        if (insertIdx != 0xFFFFFFFFu) ++insertIdx;
    }
    NiFormArray* list = this->childPaths;  // src: GUESS (medium)
    if (!list) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        list = (NiFormArray*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);
        if (list) {
            *(void**)&list->_capacity = 0;
            list->_growthSize = 1;
            list->_size = 0;
            list->_data = 0;
            *(void**)list = NiFormArray_vftable;
        } else {
            list = 0;
        }
        this->childPaths = list;
    }
    // when no explicit index was given, append after the last entry
    if (insertIdx == 0xFFFFFFFFu) insertIdx = list->_freeIdx + 1;
    node->parentPath = this;
    if (insertIdx) {
        Opaque_140317340_prevShot* prevShot = 0;  // src: GUESS (low)
        NiFormArray* arr = this->childPaths;  // src: GUESS (medium)
        if (arr) {
            TESIdleForm* itemAtPrev = arr->GetFormAt(insertIdx - 1);  // src: GUESS (low)
            prevShot = (Opaque_140317340_prevShot*)RTDynamicCast_a97da(itemAtPrev, 0, TESForm_TypeDescriptor, BGSCameraPath_TypeDescriptor, 0);
        }
        *(void**)&node->prevPath = prevShot;
    } else {
        node->prevPath = nullptr;
    }
    NiFormArray* arr2 = this->childPaths;  // src: GUESS (medium)
    if (arr2) {
        TESIdleForm* itemAt = arr2->GetFormAt(insertIdx);  // src: GUESS (low)
        BGSCameraPath* itemRef = (BGSCameraPath*)RTDynamicCast_a97da(itemAt, 0, TESForm_TypeDescriptor, BGSCameraPath_TypeDescriptor, 0);  // src: GUESS (low)
        if (itemRef) itemRef->prevPath = node;
    }
    this->childPaths->InsertFormAt(insertIdx, node);
}

// sub_1403174b0  name: BGSCameraPath::RemoveChildPath  // src: GUESS (confidence: medium) (clears an array slot in childPaths, decrements count, relinks neighbouring child casts)
// Clears slot a2 of the container at a1+0x40 after caching two dynamic-cast child pointers.
void BGSCameraPath::RemoveChildPath(unsigned int slot /* src: GUESS (medium) */) {
    SKD_FN(1403174b0);
    unsigned int idx = slot;  // src: GUESS (medium)
    NiFormArray* childPaths = this->childPaths;
    if (childPaths) {
        // Cache the neighbouring child casts before the slot is cleared.
        TESIdleForm* nextChild = childPaths->GetFormAt(slot + 1);  // src: GUESS (low)
        BGSCameraPath* nextCast = (BGSCameraPath*)RTDynamicCast_a97da(nextChild, 0, TESForm_TypeDescriptor, BGSCameraPath_TypeDescriptor, 0);  // src: GUESS (low)
        NiFormArray* reloaded = this->childPaths;  // src: GUESS (low)
        Opaque_1403174b0_prevCast* prevCast = 0;  // src: GUESS (low)
        if (reloaded) {
            TESIdleForm* prevChild = reloaded->GetFormAt(idx - 1);  // src: GUESS (low)
            prevCast = (Opaque_1403174b0_prevCast*)RTDynamicCast_a97da(prevChild, 0, TESForm_TypeDescriptor, BGSCameraPath_TypeDescriptor, 0);
        }
        if (nextCast)
            *(void**)&nextCast->prevPath = prevCast;
        NiFormArray* container = this->childPaths;  // src: GUESS (low)
        if (idx < container->_freeIdx) {
            void** items = (void**)container->_data;  // src: GUESS (low)
            Opaque_1403174b0_removed* removed = (Opaque_1403174b0_removed*)items[idx];  // src: GUESS (medium)
            items[idx] = 0;
            if (removed)
                --container->_size;
            int newCount = container->_freeIdx - 1;  // src: GUESS (medium)
            if (idx == (unsigned int)newCount)
                container->_freeIdx = newCount;
        }
        NiTLargeArray_Compact(this->childPaths);
    }
}

// sub_140317590  name: BGSCameraPath::RemoveChildAtIndex  // src: FO4_PDB (?RemoveChildAtIndex@BGSCameraPath@@QEAAXI@Z, matched within its source file (tools: small pool), confidence: medium: score 18.8, gap 5.8)
// Clears slot childForm of container at self->childPaths, linking the two adjacent TESForm->BGSCameraPath casts, then calls sub_14024af00.
void BGSCameraPath::RemoveChildPath_140317590(BGSCameraPath* childForm /* src: GUESS (medium) */) {
    SKD_FN(140317590);
    if (!childForm)
        return;
    if (!this->childPaths)
        return;
    unsigned int foundIdx /* src: GUESS (medium) */ = NiFormArray_GetIndexForForm((char*)this->childPaths, childForm);
    unsigned int idx /* src: GUESS (medium) */ = foundIdx;
    if (this->childPaths) {
        TESIdleForm* nextForm /* src: GUESS (medium) */ = this->childPaths->GetFormAt(foundIdx + 1);
        BGSCameraPath* nextPath /* src: GUESS (medium) */ = (BGSCameraPath*)RTDynamicCast_a97da(nextForm, 0, (void*)TESForm_TypeDescriptor, (void*)BGSCameraPath_TypeDescriptor, 0);
        void* prevPath /* src: GUESS (medium) */ = 0;
        if (this->childPaths) {
            TESIdleForm* prevForm /* src: GUESS (medium) */ = this->childPaths->GetFormAt(idx - 1);
            prevPath = RTDynamicCast_a97da(prevForm, 0, (void*)TESForm_TypeDescriptor, (void*)BGSCameraPath_TypeDescriptor, 0);
        }
        // link the neighbours around the removed slot
        if (nextPath)
            *(void**)&nextPath->prevPath = prevPath;
        NiFormArray* childArr /* src: GUESS (medium) */ = this->childPaths;
        if (idx < childArr->_freeIdx) {
            void** slots /* src: GUESS (medium) */ = (void**)childArr->_data;
            Opaque_140317590_removed* removed /* src: GUESS (medium) */ = (Opaque_140317590_removed*)slots[idx];
            slots[idx] = 0;
            if (removed)
                --childArr->_size;
            unsigned int newCount /* src: GUESS (medium) */ = childArr->_freeIdx - 1;
            if (idx == newCount)
                childArr->_freeIdx = newCount;
        }
        NiTLargeArray_Compact(this->childPaths);
    }
}
