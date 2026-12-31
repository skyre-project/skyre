// SubtitleManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SubtitleManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with SubtitleManager.cpp.
#include "types/SubtitleManager.h"
#include "types/DialogueSoundQueueNode.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "mem_tag_handle_ref_spin_guard.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
namespace {
// Struct_140983e80_records: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140983e80_records {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // +08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140983e80_records) == 0x18, "Struct_140983e80_records layout");
}
namespace {
// Struct_140983e80_self: a record only this function uses, as far as it is known; src: SHAPE (used as SubtitleManager by the code it comes from or goes to, field names from there)
struct Struct_140983e80_self {
    unsigned char _pad_0[0x8];
    unsigned char subtitlePriorityArray[0x18];          // 08  src: SHAPE (embedded object: address only)
    unsigned char lock[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of SubtitleManager)
};
static_assert(sizeof(Struct_140983e80_self) == 0x28, "Struct_140983e80_self layout");
}
extern "C" char IsStringBlank(const void*);
extern "C" unsigned int* CreateRefHandle(void*, TESObjectREFR*);
extern "C" bool BSString_Set_0d710(void*, const char*, unsigned int);
extern "C" void FreeBlockAndNull(void*);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);
extern "C" char* DAT_143230778;
extern "C" char DAT_1420bb990;
extern "C" char DAT_1420bb9a8;
extern "C" u32 DAT_14219e55c;
extern "C" char DAT_141b58020[];
extern "C" float DAT_1417ed6a8;
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
// BSTArrayBase::IAllocatorFunctor
namespace {
struct BSStr {
    const char* data;
    u32 sizecap;
    __forceinline BSStr(const char* s /* src: GUESS (medium) source C string */) : data(0), sizecap(0) { BSString_Set_0d710(this, s, 0); }
    __forceinline void CopyFrom(const BSStr& o /* src: GUESS (medium) source string */) {
        data = 0;
        sizecap = 0;
        BSString_Set_0d710(this, o.data ? o.data : str_Empty_19, 0);
    }
    __forceinline ~BSStr() { FreeBlockAndNull(this); }
};

struct Rec {
    u32 handle;
    BSStr name;
    float dist;
    u8 flag;
    __forceinline Rec(u32 h /* src: GUESS (medium) ref handle */, const char* n /* src: GUESS (medium) record name */, bool f /* src: GUESS (medium) record flag */) : handle(h), name(n), dist(kFloat_Max), flag(f) {}
    __forceinline void CopyTo(Rec* d /* src: GUESS (medium) destination slot */) const {
        d->handle = handle;
        d->name.CopyFrom(name);
        d->dist = dist;
        d->flag = flag;
    }
};

struct Functor {
    void* vtbl;
    void* arr;
    __forceinline Functor(void* a /* src: GUESS (medium) record array */) : vtbl(vtbl_1417e16e8), arr(a) {}
    __forceinline ~Functor() { vtbl = vtbl_1417e1408; }
};
}

// sub_140983e80  name: SubtitleManager::ShowSubtitle  // src: LE_MAP (matched by hand, confidence: medium: body, callers; SubtitleManager::ShowSubtitle: called on the SubtitleManager singleton with a speaker, a text and a flag; adds an entry to the list of subtitles)
// sub_140983e80 -- append a {ref handle, name, FLT_MAX, flag} record to a lock-protected 0x20-byte-entry
// BSTArray at self+8 (capacity +0x10, size +0x18) under alloc-tag scope 0x46 and the reentrant spin lock
// at self+0x20 (BSSpinLockGuard: ctor sub_140199fa0, inline unlock).  Skipped for null/player refs, when
// both enabling globals (DAT_1420bb990 / DAT_1420bb9a8) are clear, or when sub_140ce7690(name) rejects.
// The record is built as a local (handle, BSString name via sub_14010d710, FLT_MAX, flag) and
// copy-constructed into the slot returned by BSTArrayBase::AddUninitialized (sub_140ce0a20).
void SubtitleManager::ShowSubtitle(Actor* ref /* src: GUESS (medium) referenced actor */, const DialogueSoundQueueNode* name /* src: GUESS (medium) record name */, bool flag /* src: GUESS (medium) record flag */) {
    SKD_FN(140983e80);
    Struct_140983e80_self* self = (Struct_140983e80_self*)this;
    AutoMemContext tag(MC_UI_SYSTEM);  // src: GUESS (low) alloc-tag scope
    SpinGuard guard((char*)&self->lock);  // src: GUESS (medium) lock guard for self+0x20
    if (ref && ((char*)ref) != g_pPlayer && (bGeneralSubtitles_Interface || bDialogueSubtitles_Interface) && !IsStringBlank(name)) {
        u32 handle;  // src: GUESS (medium) record handle, 0 flags -> DAT_14219e55c fallback
        if ((ref->_refCount & 0x3ff) == 0)
            handle = BSUntypedPointerHandle_16_10_hNull;
        else {
            u32 refHandle;  // src: GUESS (medium) out-param of CreateRefHandle
            CreateRefHandle(&refHandle, ref);
            handle = refHandle;
        }
        Rec rec(handle, (const char*)name, flag);  // src: GUESS (medium) record built before append
        Struct_140983e80_records* records = (Struct_140983e80_records*)&self->subtitlePriorityArray;  // src: GUESS (medium) BSTArray header of the record list
        u32 slot;  // src: GUESS (medium) index returned by AddUninitialized, or 0xffffffff
        {
            Functor f(((char*)records));  // src: GUESS (low) allocator functor for the array
            slot = BSTArrayBase_AddUninitialized(&records->count, &f, records->capacity, 0x20);
        }
        if (slot != 0xffffffff) rec.CopyTo(*(Rec**)records + slot);
    }
}
