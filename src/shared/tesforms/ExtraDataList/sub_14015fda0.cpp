// name: ExtraDataList::SetOwnership  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ExtraDataList::SetOwnership: adds, changes or removes ExtraOwnership (0x21); called by SetActorOwner and when the player picks something up)
// sub_14015fda0 -- under alloc-tag scope 0x61: unless (per-thread flag @TLS+0x5d8 clear && extra && sub_1401e6010(extra)):
// lock this+0x18 (sub_140ce32d0 / 3520), rec = sub_14017e840(this, 0x21); if no rec and extra: allocate a 0x18-byte node
// (MemoryManager, ctor sub_1401813e0(node, extra), null-checked) and attach via sub_14017e0e0; else if rec: extra==0 ->
// sub_14017fa30(this, rec, 1) else rec->+0x10 = extra. Compile: -EHs + TagScope + lock guard.
#include "types/MemoryManager.h"
#include "types/BSExtraData.h"
#include "types/ExtraPersistentCell.h"
#include "types/TESForm.h"
#include "mem_tag_field_vcall.h"
#include "types/ExtraDataList.h"
#include "global_names.h"  // global names
struct BSExtraData;
struct ExtraOwnership;
struct TESForm;

// Opaque_14015fda0_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14015fda0_mem;
extern "C" char TESForm_IsCreated(void*);  // 1401e6010
extern "C" void BSReadWriteLock_LockForWrite(void*);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void*);  // 140ce3520
extern "C" BSExtraData* BaseExtraList_GetExtraByType(void*, unsigned long long);  // 14017e840
extern "C" void ExtraDataList_RemoveExtra(void*, void*, bool);  // 14017fa30
extern "C" ExtraOwnership* ExtraOwnership_ctor(void*, TESForm*);  // 1401813e0
extern "C" __declspec(thread) char bsa6_tlsFlag5d8;  // module-TLS +0x5d8
namespace {
struct Lk {
    void* p;
    explicit Lk(void* x) : p(x) { BSReadWriteLock_LockForWrite(x); }
    ~Lk() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}
extern "C" void sub_14015fda0(ExtraDataList* self, TESForm* extra /* src: GUESS (medium) */) {
    TagScope tag(0x61);  // src: GUESS (low) (alloc-tag scope guard)
    if (bsa6_tlsFlag5d8 == 0 && extra != 0) {
        if (TESForm_IsCreated(extra)) return;
    }
    Lk lk(&self->_lock);  // src: GUESS (low) (lock guard on the list's rw-lock)
    ExtraPersistentCell* rec = (ExtraPersistentCell*)BaseExtraList_GetExtraByType(self, 0x21);  // src: GUESS (medium) (existing 0x21 record for this list)
    if (rec != 0) {
        if (extra == 0) {
            ExtraDataList_RemoveExtra(self, rec, 1);
        } else {
            rec->persistentCell = (TESObjectCELL*)extra;  // cell pointer stored at +0x10
        }
    } else if (extra != 0) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_14015fda0_mem* mem = (Opaque_14015fda0_mem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium) (raw node allocation)
        BSExtraData* n = 0;  // src: GUESS (medium) (node built from the allocation)
        if (mem) n = (BSExtraData*)ExtraOwnership_ctor(mem, extra);
        self->Add(n);
    }
}
