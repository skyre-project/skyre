// MarketplaceDataProducer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MarketplaceDataProducer.h
#include "polymorphic_object.h"
#include "types/MarketplaceDataProducer.h"
#include <windows.h>
#include <intrin.h>
#include "types/BSPlatform__BSUserContent.h"
#include "types/NiRefObject.h"
#include "global_names.h"  // global names
#include "skd_ints.h"

namespace {
// Struct_140591c70_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140591c70_obj {
    unsigned char _pad_0[0x18];
    unsigned int errorCode;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140591c70_obj) == 0x1C, "Struct_140591c70_obj layout");
}

// Opaque_140591c70_curObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140591c70_curObj;

// Opaque_140591c70_nextObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140591c70_nextObj;

namespace {
// Struct_140593a00_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140593a00_entries {
    unsigned char _pad_0[0x10];
    int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140593a00_entries) == 0x18, "Struct_140593a00_entries layout");
}
extern "C" void* SharedPointerQueue_PopFront(void* mgr, void* out);  // 1405f3d60
extern "C" char MarketplaceDataProducer_HandleEvent(void* self, void* sp);  // 140591e90
extern "C" char MarketplaceMenu_ShowError(void* p, unsigned int v);  // 14057f5d0
extern "C" void* DAT_1432049c0;
namespace {
struct Ctrl {
    void** vt;
    volatile LONG use;
    volatile LONG weak;
};
struct Sp {
    void* obj;
    Ctrl* ctrl;
};

__forceinline void addRef(Ctrl* c) {
    if (c) _InterlockedIncrement(&c->use);
}

__forceinline void relRef(Ctrl* c) {
    if (c) {
        if (_InterlockedExchangeAdd(&c->use, -1) == 1) {
            ((void (*)(Ctrl*))c->vt[0])(c);
            if (_InterlockedExchangeAdd(&c->weak, -1) == 1)
                ((void (*)(Ctrl*))c->vt[1])(c);
        }
    }
}
}
namespace {
// Struct_140593a00_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140593a00_obj {
    unsigned char _pad_0[0x24];
    unsigned int versionNumber;                 // 24  src: GUESS (low)
    void* keyStr;                        // 28  src: GUESS (low)
    unsigned char _pad_30[0x8];
    unsigned char userContent[0x1];  // 38 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_140593a00_obj) == 0x40, "Struct_140593a00_obj layout");
}

namespace {
// Struct_140593a00_refs_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140593a00_refs::unk00; class not known)
struct Struct_140593a00_refs_unk00 {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
    unsigned char _pad_1C[0x8];
    unsigned int unk24;  // 24
};
static_assert(sizeof(Struct_140593a00_refs_unk00) == 0x28, "Struct_140593a00_refs_unk00 layout");
}
namespace {
// Struct_140593a00_refs: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140593a00_refs {
    Struct_140593a00_refs_unk00* request;  // 00  src: GUESS (low)
    void* callbackRef;                         // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140593a00_refs) == 0x10, "Struct_140593a00_refs layout");
}
struct Rec;
extern "C" char DAT_141b58020[];
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" Rec* BSPlatform_ContentVersion_ctor(Rec* self, int id, void* a3, void* a4);  // 140ce7930
extern "C" Rec* Rec_ctor_e7ac0(Rec* self, const Rec* o);  // 140ce7ac0
extern "C" void FreeBlockAndNull_Member08(char* a);  // 140ce7b10
extern "C" bool sub_140ce7d10(int* a1, int a2, char* a3);
extern "C" bool IsVersionNewer(char* a, char* b);  // 140ce8260
extern "C" unsigned BSTArray_AppendAndInitElement(char* array, void* a2);  // 140585a50
extern "C" void BSPlatform_NotifyUserContentEvent(unsigned int id, char* p, unsigned int v, bool b);  // 140587640
namespace {
// Struct_140594480_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140594480_obj {
    unsigned char _pad_0[0x18];
    int typeTag;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x8];
    int unk24;  // 24
    unsigned char _pad_28[0x10];
    unsigned char unk38[0x1];  // 38 only its address is used: extent unknown
};
static_assert(sizeof(Struct_140594480_obj) == 0x3C, "Struct_140594480_obj layout");
}
namespace {
// Struct_140594480_pair: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140594480_pair {
    Struct_140594480_obj* result;        // 00  src: GUESS (low)
    long long refBlock;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140594480_pair) == 0x10, "Struct_140594480_pair layout");
}
extern "C" long long BSTreeClear(void);  // 14058b0d0
extern "C" long long DAT_143210e80;

// sub_140591c70  name: ScanManagerEntriesForErrorCode  // src: GUESS (confidence: low) (iterates manager entries, filters by predicate, reads code at +0x18, excludes 0xBE/0x99, forwards to)
// sub_140591c70: refcounted-pair scan loop over a global manager; releases temporaries on exit.
char MarketplaceDataProducer::sub_140591c70() {
    SKD_FN(140591c70);
    Sp mgrSp;  // src: GUESS (medium) (filled by manager getter at loop start)
    Sp lastSp;  // src: GUESS (medium) (holds last accepted entry, released on exit)
    Sp iterSp;  // src: GUESS (medium) (per-iteration temporary passed to predicate)
    Sp swapSp;  // src: GUESS (medium) (temporary receiving the next entry from manager)
    char result = 0;  // src: GUESS (medium) (return value, set on the early-exit path)

    SharedPointerQueue_PopFront(g_pRequester, &mgrSp);
    lastSp.obj = 0;
    lastSp.ctrl = 0;

    if (mgrSp.obj) {
        for (;;) {
            iterSp.obj = 0;
            iterSp.ctrl = 0;
            addRef(mgrSp.ctrl);
            iterSp = mgrSp;
            char handled = MarketplaceDataProducer_HandleEvent(this, &iterSp);  // src: GUESS (medium) (predicate result)
            unsigned int code = 0;  // src: GUESS (high) (0xBE and 0x99 are excluded codes)
            if (!handled) {
                code = ((Struct_140591c70_obj*)mgrSp.obj)->errorCode;
                if (code && code != 0xBE && code != 0x99) {
                    result = MarketplaceMenu_ShowError((void*)this->marketplaceMenu, code);
                    goto done;
                }
            }
            // keep the current entry alive as the new "last" entry
            addRef(mgrSp.ctrl);
            Opaque_140591c70_curObj* curObj = (Opaque_140591c70_curObj*)mgrSp.obj;  // src: GUESS (medium) (copy of current object pointer)
            Ctrl* oldCtrl = lastSp.ctrl;  // src: GUESS (medium) (previous last entry's control block)
            lastSp.obj = curObj;
            lastSp.ctrl = mgrSp.ctrl;
            relRef(oldCtrl);

            // advance: take the next entry from the manager, moving ownership out of it
            Sp* src = (Sp*)SharedPointerQueue_PopFront(g_pRequester, &swapSp);
            Opaque_140591c70_nextObj* nextObj = (Opaque_140591c70_nextObj*)src->obj;  // src: GUESS (medium) (next object pointer)
            Ctrl* nextCtrl = src->ctrl;  // src: GUESS (medium) (next control block)
            src->obj = 0;
            src->ctrl = 0;
            mgrSp.obj = nextObj;
            Ctrl* prevCtrl = mgrSp.ctrl;  // src: GUESS (medium) (control block being replaced)
            mgrSp.ctrl = nextCtrl;
            relRef(prevCtrl);
            relRef(swapSp.ctrl);

            if (!mgrSp.obj)
                break;
        }
    }

done:
    relRef(lastSp.ctrl);
    relRef(mgrSp.ctrl);
    return result;
}

// sub_140593a00  name: RefreshRecordTypeAndRelease  // src: GUESS (confidence: low) (switch on record type id returns bool, then refreshes entries and releases refs[1] refcount)
// sub_140593a00: switch on object type id, optional scene/table refresh, then release a2[1] refcount.
bool MarketplaceDataProducer::sub_140593a00(void* refs__p) {
    SKD_FN(140593a00);
    Struct_140593a00_refs* refs /* src: GUESS (low) */ = (Struct_140593a00_refs*)refs__p;
    bool isKnownType;  // src: GUESS (medium)
    switch (refs->request->unk18) {
    case 0:
    case 0x24:
    case 0x2B:
    case 0x2C:
    case 0x2D:
    case 0x41:
    case 0x43:
    case 0x55:
    case 0x6F:
    case 0x70:
    case 0x87:
    case 0x91:
    case 0xAC:
        isKnownType = true;
        break;
    default:
        isKnownType = false;
        break;
    }
    int count = this->pendingRequestCount;  // src: GUESS (medium)
    if (count) {
        --count;
        this->pendingRequestCount = count;
    }
    if (!refs->request->unk18) {
        Struct_140593a00_obj* obj = (Struct_140593a00_obj*)refs->request;
        BSPlatform__BSUserContent* subobj = (BSPlatform__BSUserContent*)&obj->userContent;  // src: GUESS (low)
        char keyRec[24];  // src: GUESS (low)
        char otherRec[32];  // src: GUESS (low)
        BSPlatform_ContentVersion_ctor((Rec*)keyRec, 0, nullptr, nullptr);
        const char* keyStr = str_Empty_19;  // src: GUESS (low)
        if (obj->keyStr)
            keyStr = (const char*)obj->keyStr;
        sub_140ce7d10((int*)keyRec, obj->versionNumber, (char*)keyStr);
        Rec_ctor_e7ac0((Rec*)otherRec, (const Rec*)&subobj->version[0]);
        bool matched = IsVersionNewer(otherRec, keyRec);  // src: GUESS (medium)
        FreeBlockAndNull_Member08(otherRec);
        if (matched)
            BSTArray_AppendAndInitElement((char*)&this->updatedContents.data, subobj);
        FreeBlockAndNull_Member08(keyRec);
        count = this->pendingRequestCount;
    }
    if (!count) {
        Struct_140593a00_entries* entries = (Struct_140593a00_entries*)&this->updatedContents.data;  // src: GUESS (medium)
        BSPlatform_NotifyUserContentEvent(0x2Bu, (char*)entries, refs->request->unk24, true);
        char* entry = (char*)this->updatedContents.data;  // src: GUESS (medium)
        if (entry) {
            unsigned int entryCount = this->updatedContents.size;  // src: GUESS (medium)
            if (entryCount) {
                unsigned int remaining = entryCount;  // src: GUESS (medium)
                do {
                    ((PolymorphicObject*)entry)->DeletingDtor(0);
                    entry += 0x2A8;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate((void**)entries);
            entries->count = 0;
        }
    }
    NiRefObject* refObj = (NiRefObject*)refs->callbackRef;  // src: GUESS (medium)
    if (refObj) {
        if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1) {
            ((void (*)(void*))(*(const NiRefObject_vtbl**)refObj)->__vecDelDtor)(refObj);
            if (_InterlockedExchangeAdd((volatile long*)&refObj->unk0C, -1) == 1)
                refObj->DeleteThis();
        }
    }
    return isKnownType;  // src: GUESS (low)
}

// sub_140594480  name: MarketplaceDataProducer::HandleContentResult  // src: GUESS (confidence: medium) (HandleEvent passes it content events; notifies user content on result 0 and returns whether the result code is accepted)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140594480: type-tag flag lookup, optional sub_140587640 call for tag 0, then release of a3[1] refcount block.
__int64 MarketplaceDataProducer::sub_140594480(unsigned int flags /* src: GUESS (low) */, void* pair__p, char flag /* src: GUESS (low) */) {
    SKD_FN(140594480);
    Struct_140594480_pair* pair /* src: GUESS (low) */ = (Struct_140594480_pair*)pair__p;
    Struct_140594480_obj* obj = pair->result;  // src: GUESS (medium) first element of pair, object with type tag at +0x18
    int typeTag = obj->typeTag;  // src: GUESS (medium) type tag read from object
    unsigned char isFlagged;  // src: GUESS (medium) boolean result of tag lookup
    switch (typeTag) {
    case 0:
    case 0x24:
    case 0x2B:
    case 0x2C:
    case 0x2D:
    case 0x41:
    case 0x43:
    case 0x55:
    case 0x6F:
    case 0x70:
    case 0x87:
    case 0x91:
    case 0xAC:
        isFlagged = 1;
        break;
    default:
        isFlagged = 0;
        break;
    }
    if (typeTag == 0)
        ((void (*)(unsigned int, void*, int, char))BSPlatform_NotifyUserContentEvent)(flags, &obj->unk38, obj->unk24, flag);
    volatile long* refBlock = (volatile long*)pair->refBlock;  // src: GUESS (medium) refcount block pointer
    if (refBlock) {
        // refcount decrement; on zero, destroy and free the block
        if (!_InterlockedDecrement(refBlock + 2)) {
            void** vt = *(void***)refBlock;
            ((void (*)(void*))vt[0])((void*)refBlock);
            if (_InterlockedExchangeAdd(refBlock + 3, -1) == 1) {
                void** releaseVtbl = *(void***)refBlock;  // src: GUESS (medium) vtable for free slot
                ((void (*)(void*))releaseVtbl[1])((void*)refBlock);
            }
        }
    }
    return isFlagged;  // src: GUESS (low)
}

// sub_140586960  name: MarketplaceDataProducer::SetGlobalValueAndFlush  // src: GUESS (confidence: low) (stores argument into a global after calling an unnamed helper; returns helper's result)
// sub_140586960: calls sub_14058b0d0(), stores a1 into DAT_143210e80, returns the call's result.
long long MarketplaceDataProducer::SetGlobalValueAndFlush() {
    SKD_FN(140586960);
    s64 helperResult = BSTreeClear();  // src: GUESS (medium)
    g_SetGlobalValueAndFlush_ptr = (long long)this;
    return helperResult;  // src: GUESS (low)
}
