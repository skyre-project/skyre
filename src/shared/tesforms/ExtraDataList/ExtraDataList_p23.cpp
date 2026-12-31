// ExtraDataList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraDataList.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ExtraDataList.cpp.
#include "types/BSOcclusionShape.h"
#include "types/TESObjectREFR.h"
#include "types/NiRefObject.h"
#include "types/BSExtraData.h"
#include "types/TESFile.h"
#include "types/TESForm.h"
#include "types/BaseExtraList.h"
#include "mem_tag_aligned_stl_free.h"
#include <intrin.h>
#include "types/ExtraDataList.h"
#include "types/ExtraMissingRefIDs.h"
#include "global_names.h"  // global names

namespace {
// Struct_14015d650_unk10_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14015d650_unk10_el {
    unsigned char handle[0x4];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_VATS_target: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_VATS_target {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    unsigned short unk18;               // 18
    signed char unk1A;                  // 1A
    unsigned char _pad_1B[0xD];
    unsigned int unk28;  // 28
};
}

namespace {
// Struct_14015d650_missingRefIDs: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14015d650_missingRefIDs {
    unsigned char _pad_0[0x20];
    unsigned int enableParentId;                 // 20  src: GUESS (medium)
    unsigned int attachRefId;                 // 24  src: GUESS (medium)
};
}

namespace {
// Struct_14015d650_14015d650: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14015d650_14015d650 {
    unsigned char _pad_0[0x10];
    void* occlusionShape;  // 10  src: GUESS (low)
};
}

namespace {
// Struct_14015d650_x10: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_14015d650_x10 {
    unsigned char _pad_0[0x28];
    long long unk28;                    // 28
    long long unk30;                    // 30
};
}

namespace {
// Struct_14015d650_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14015d650_p {
    unsigned char _pad_0[0x8];
    int* unk08;  // 08
};
static_assert(sizeof(Struct_14015d650_p) == 0x10, "Struct_14015d650_p layout");
}

namespace {
// Struct_14015d650_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14015d650_e {
    unsigned char _pad_0[0x10];
    int capacity;  // +10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    long long entries;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned char entryCount[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14015d650_e) == 0x30, "Struct_14015d650_e layout");
}

namespace {
// Struct_14015d650_n: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14015d650_n {
    unsigned char _pad_0[0x8];
    char* next;  // +08  src: GUESS (medium)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    long long unk18;                    // 18
    int unk20;                          // 20
};
static_assert(sizeof(Struct_14015d650_n) == 0x28, "Struct_14015d650_n layout");
}

namespace {
// Struct_14015d650_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14015d650_obj {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14015d650_obj) == 0x78, "Struct_14015d650_obj layout");
}

namespace {
// Struct_14015d650_link: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14015d650_link {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14015d650_link) == 0x78, "Struct_14015d650_link layout");
}
// Opaque_14017f3f0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14017f3f0_arg;

// Opaque_14015d650_a: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14015d650_a;

// Opaque_14015d650_asRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14015d650_asRef;

// Opaque_14015d650_v: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14015d650_v;
extern "C" {
void BSReadWriteLock_LockForWrite(void* lock);  // write-lock enter
void BSReadWriteLock_UnlockForWrite(void* lock);  // write-lock leave
void BSReadWriteLock_LockForRead(void* lock);  // read-lock enter
void BSReadWriteLock_UnlockForRead(void* lock);  // read-lock leave
void* TESForm_GetFile(void* ref, unsigned flags);  // file / load-order context for a reference
void TESForm_AddCompileIndex(void* idPtr, ...);  // remap a saved form id (ctx optional)
void* TESForm_GetFormByNumericID(unsigned id);  // lookup form by id
void* RTDynamicCast_a97da(void* p, long delta, void* src, void* dst, int isRef);  // __RTDynamicCast (static CRT)
void ExtraDataList_RemoveExtra(void* list, void* extra, bool flag);  // remove extra from list
void BaseExtraList_RemoveExtraByType(void* list, unsigned type);  // remove extra of a type
void* BaseExtraList_GetExtraByType(void* list, unsigned type);  // find extra of a type
void CreateRefHandle(int* out, void* ref);  // handle of a reference
void BSPointerHandleManagerInterface_GetSmartPointer(void* handle, long long* refOut);  // handle -> ref (refcounted)
void* TESObjectREFR_GetHandle_f60c0(void* ref, void* tmp);  // handle of ref
char TESObjectREFR_GetEditorDead(void* ref);
char DoorTeleportData_InitItem(void* obj, void* ref);
char MapMarkerData_GetTravelLoc(void* obj);
char MapMarkerData_GetVisible(void* obj);
void MapMarkerData_SetTravelLoc(void* obj, int a);
void* ExtraPoison_QPoison(void* extra);
void ExtraPoison_SetPoison(void* extra, void* v);
char TESObjectREFR_CheckEnableParentLoop(void* ref);
void ExtraDataList_AddEnableStateChild(void* where, int* idPtr);
void sub_140189530(void* rec, unsigned id, float extra);
void SmallArray16_Append(void* rec, void* keyword, unsigned refId);
extern "C" void SinglyLinkedList_Clear(void* node, void*, Opaque_14017f3f0_arg*);  // simple-list node teardown
void BSTArrayBase_MoveItems(void* sizePtr, void* data, unsigned long long idx, unsigned next, unsigned tail, unsigned elemSize);
void BaseExtraList_AddChildPair(void* obj, void* handle, long long key);
void ExtraDataList_AddActivateRefChild(void* obj, void* ref);
void ExtraReflectorRefs_InitItem(void* extra, void* ref);
void PatrolRefData_InitItem(void* obj, void* ref);
void ExtraLitWaterRefs_InitItem(void* extra, void* ref);
void ExtraDataList_AddAttachRefChild(void* obj, void* handle);
void TESForm_SetInGameFormFlags(void* ref, int a, int b);
void ExtraDataList_AddRoomLinkedPortalRef(void* where, int* idPtr);
extern int DAT_14219e55c;  // "none" handle
extern char DAT_1417ea5f8[];  // ExtraMissingLinkedRefIDs vftable
// RTTI type descriptors
extern char DAT_1420db9f8[];  // TESForm
extern char DAT_1420dba38[];  // AlchemyItem
extern char DAT_1420dcb20[];  // TESGlobal
extern char DAT_1420de188[];  // TESKey
extern char DAT_1420de1a8[];  // TESImageSpace
extern char DAT_1420de1d0[];  // BGSAcousticSpace
extern char DAT_1420de1f8[];  // TESWaterForm
extern char DAT_1420de220[];  // BGSLocationRefType
extern char DAT_1420de250[];  // BGSMusicType
extern char DAT_1420de278[];  // TESObjectREFR
extern char DAT_1420de2a0[];  // BGSEncounterZone
extern char DAT_1420de2c8[];  // TESAmmo
extern char DAT_1420de438[];  // BGSKeyword
extern char DAT_1420de460[];  // BGSMessage
}
struct WLock {
    void* lock;
    WLock(void* l) : lock(l) { BSReadWriteLock_LockForWrite(l); }
    ~WLock() {
        if (lock) BSReadWriteLock_UnlockForWrite(lock);
    }
};
struct Heap {
    static void* operator new(size_t n) { return MMAlloc(n); }
};
struct SNode {
    void* item;
    SNode* next;
};
struct MissingIds : Heap {  // ExtraMissingLinkedRefIDs (0x28 bytes)
    void* vt;
    void* nextExtra;                    // +0x08
    void* item;                         // +0x10 (embedded simple-list head item)
    void* unusedNext;                   // +0x18 (left as allocated, like retail)
    unsigned flag;                      // +0x20
    char pad[4];
    MissingIds() {
        nextExtra = 0;
        vt = ExtraMissingLinkedRefIDs_vftable;
        flag = 0;
        item = 0;
    }
};
#define DYNCAST(F, T) RTDynamicCast_a97da((F), 0, TESForm_TypeDescriptor, (T), 0)
static __forceinline void* LookupId(unsigned id, void* ctx) {
    TESForm_AddCompileIndex(&id, ctx);
    return TESForm_GetFormByNumericID(id);
}
static __forceinline bool HandleNeedsResolve(char* r) { return (*(unsigned*)&((TESObjectREFR*)r)->_refCount & 0x3ff) != 0; }
static __forceinline void DropRefObj(char* o) {
    int old = _InterlockedExchangeAdd((volatile long*)&((TESObjectREFR*)o)->_refCount, -1);
    if (((old - 1u) & 0x3ff) == 0)
        ((NiRefObject*)(o + 0x20))->DeleteThis();
}
static __forceinline int HandleOf(char* r) {
    int h;
    if (r == 0 || HandleNeedsResolve(r))
        CreateRefHandle(&h, r);
    else
        h = BSUntypedPointerHandle_16_10_hNull;
    return h;
}

// sub_14015d650  name: ExtraDataList::InitItem  // src: FO4_PDB (order: between 14015b040 and 14015f490; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 5280, here 5290)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14015d650 -- ExtraDataList::InitItem post-pass: re-resolve the saved form ids stored in every extra-data entry
// of `list` (lock at +0x18) after a load. For each entry (type = vcall +8) the stored id is remapped
// (sub_1401e6d00), looked up (sub_1401e5860), dynamic-cast to the entry's expected form type, and written back;
// entries whose target no longer exists are removed (sub_14017fa30). A few types (0x36 owner link, 0x50 linked
// refs, 0x52 linked-ref ids, 0x72/0x73/0x77/0x7b/0xac reference handles) have bespoke fix-ups.
// Runs under the list write lock and TLS alloc-tag 0x61.
void ExtraDataList::InitItem(TESForm* ref) {
    SKD_FN(14015d650);
    WLock outer((char*)&this->_lock);
    AutoMemContext outerTag(MC_GAME_EXTRADATA);
    BSReadWriteLock_LockForRead(&this->_lock);
    Struct_14015d650_n* n = (Struct_14015d650_n*)*(char**)&this->_extraData.data;
    if ((&this->_lock)) BSReadWriteLock_UnlockForRead(&this->_lock);
    TESFile* ctx = (TESFile*)TESForm_GetFile(ref, 0xffffffff);

    while (n != 0) {
        char* next = *(char**)&n->next;
        unsigned type = ((unsigned int (*)(void*))(*(const BSExtraData_vtbl**)n)->GetType)(n);
        bool removeIt = false;  // LAB_14015d7bd / d796: drop this entry
        switch (type) {
        case 3:
        case 7:
        case 0x22:
        case 0x3a:
        case 0x56:
        case 0x7d:
        case 0x8b: {
            void* tdesc = type == 3 ? TESWaterForm_TypeDescriptor : type == 7  ? BGSMusicType_TypeDescriptor
                                                                : type == 0x22 ? TESGlobal_TypeDescriptor
                                                                : type == 0x3a ? TESObjectREFR_TypeDescriptor
                                                                : type == 0x56 ? TESImageSpace_TypeDescriptor
                                                                : type == 0x7d ? BGSAcousticSpace_TypeDescriptor
                                                                               : BGSLocationRefType_TypeDescriptor;
            void* f = LookupId(*(long long*)&n->unk10[0], ctx);
            void* r = DYNCAST(f, tdesc);
            *(void**)&n->unk10[0] = r;
            removeIt = r == 0;
            break;
        }
        case 8: {
            char* f = (char*)LookupId(*(long long*)&n->unk10[0], ctx);
            if (f == 0 || *(char*)&((TESObjectREFR*)f)->formType != ':') {
                *(long long*)&n->unk10[0] = 0;
                removeIt = true;
            } else {
                *(char**)&n->unk10[0] = f;
            }
            break;
        }
        case 0x14:
            if (ref != 0) {
                char* x = (char*)ref->AsReference2();
                if (x != 0) {
                    Opaque_14015d650_asRef* asRef = 0;
                    if (*(char*)&((Struct_VATS_target*)x)->unk1A == '>') asRef = (Opaque_14015d650_asRef*)x;
                    if (asRef != 0)
                        removeIt = TESObjectREFR_GetEditorDead(x) == 0;
                }
            }
            break;
        case 0x18:
        case 0x21: {
            char* f = (char*)LookupId(*(long long*)&n->unk10[0], ctx);
            *(char**)&n->unk10[0] = f;
            removeIt = f == 0;
            break;
        }
        case 0x2a: {
            char* p = *(char**)&n->unk10[0];
            long long q = *(long long*)&((Struct_14015d650_p*)p)->unk08;
            if (q != 0) {
                void* f = LookupId(q, ctx);
                void* k = DYNCAST(f, TESKey_TypeDescriptor);
                *(void**)&((Struct_14015d650_p*)p)->unk08 = k;
                removeIt = k == 0;
            }
            break;
        }
        case 0x2b:
            removeIt = DoorTeleportData_InitItem(*(void**)&n->unk10[0], ref) == 0;
            break;
        case 0x2c: {
            char* o = *(char**)&n->unk10[0];
            if (MapMarkerData_GetTravelLoc(o) != 0 && MapMarkerData_GetVisible(o) == 0)
                MapMarkerData_SetTravelLoc(o, 0);
            break;
        }
        case 0x36: {
            unsigned raw = *(unsigned*)&n->unk10[4];
            TESForm_AddCompileIndex(&raw, (void*)ctx);  // remapped in place; the remapped id is what the miss record stores
            void* f = TESForm_GetFormByNumericID(raw);
            char* r = (char*)DYNCAST(f, TESObjectREFR_TypeDescriptor);
            int h;
            if (r == 0) {
                CreateRefHandle(&h, r);
            } else {
                _InterlockedIncrement((volatile long*)&((TESObjectREFR*)r)->_refCount);
                if (HandleNeedsResolve(r))
                    CreateRefHandle(&h, r);
                else
                    h = BSUntypedPointerHandle_16_10_hNull;
            }
            *(int*)&n->unk10[4] = h;
            if (r == 0) {
                char* miss = (char*)this->GetOrCreateMissingIDExtra();
                *(unsigned*)&((Struct_14015d650_missingRefIDs*)miss)->enableParentId = raw;
                *(int*)&n->unk10[4] = BSUntypedPointerHandle_16_10_hNull;
            } else {
                char* q = (char*)DYNCAST((char*)ref, TESObjectREFR_TypeDescriptor);
                if (q == 0 || TESObjectREFR_CheckEnableParentLoop(q) == 0) {
                    ExtraDataList_RemoveExtra(this, n, true);
                } else {
                    int parentHandle;
                    if ((*(unsigned*)&((TESObjectREFR*)q)->_refCount & 0x3ff) == 0)
                        parentHandle = BSUntypedPointerHandle_16_10_hNull;
                    else
                        CreateRefHandle(&parentHandle, q);
                    int parentRefId = parentHandle;
                    ExtraDataList_AddEnableStateChild(&((TESObjectREFR*)r)->extraList, &parentRefId);
                }
            }
            if (r != 0)
                DropRefObj(r);
            break;
        }
        case 0x3e: {
            unsigned id = (unsigned)(unsigned long long)ExtraPoison_QPoison(n);
            void* f = LookupId(id, ctx);
            Opaque_14015d650_a* a = (Opaque_14015d650_a*)(DYNCAST(f, AlchemyItem_TypeDescriptor));
            ExtraPoison_SetPoison(n, a);
            removeIt = ExtraPoison_QPoison(n) == 0;
            break;
        }
        case 0x43: {
            char* p = (char*)LookupId(*(long long*)&n->unk10[0], ctx);
            void* x = 0;
            if (p != 0) x = ((void* (*)(void*))(*(const TESObjectREFR_vtbl**)p)->AsReference2)(p);
            if (p == 0 || x == 0) {
                removeIt = true;
            } else {
                char tmp[8];
                *(unsigned*)&n->unk10[0] = *(unsigned*)TESObjectREFR_GetHandle_f60c0(p, tmp);
            }
            break;
        }
        case 0x50: {
            Struct_14015d650_e* e = (Struct_14015d650_e*)n;
            unsigned long long cnt = *(unsigned*)&e->entryCount[0];
            long long* p = 0;
            if (*(unsigned*)&e->entryCount[0] != 0) {
                p = &e->entries;
                if (*(int*)&e->capacity >= 0) p = *(long long**)&e->entries;
            }
            for (;;) {
                long long* end = 0;
                if ((int)cnt != 0) {
                    long long* base = &e->entries;
                    if (*(int*)&e->capacity >= 0) base = *(long long**)&e->entries;
                    end = base + cnt * 2;
                }
                if (p == end) break;
                long long refv = *(long long*)&((Struct_14015d650_p*)p)->unk08;
                unsigned refId = refv;
                if (refId != 0 && ref != 0) {
                    TESFile* refFile = (TESFile*)TESForm_GetFile(ref, 0xffffffff);
                    TESForm_AddCompileIndex(&refId, (void*)refFile);
                    void* f = TESForm_GetFormByNumericID(refId);
                    refv = (long long)DYNCAST(f, TESObjectREFR_TypeDescriptor);
                }
                long long keyv = *p;
                unsigned keyId = keyv;
                if (keyId != 0 && ref != 0) {
                    TESFile* keyFile = (TESFile*)TESForm_GetFile(ref, 0xffffffff);
                    TESForm_AddCompileIndex(&keyId, (void*)keyFile);
                    void* f = TESForm_GetFormByNumericID(keyId);
                    keyv = (long long)DYNCAST(f, BGSKeyword_TypeDescriptor);
                }
                if (keyId == 0 || keyv != 0) {
                    char* miss;
                    {
                        WLock lk((char*)&this->_lock);
                        miss = (char*)BaseExtraList_GetExtraByType(this, 0x30);
                        if (miss == 0) {
                            MissingIds* m = new MissingIds();
                            miss = (char*)m;
                            this->Add((BSExtraData*)miss);
                        }
                    }
                    SmallArray16_Append(miss, (void*)keyv, refId);
                    p[0] = keyv;
                    *(long long*)&((Struct_14015d650_p*)p)->unk08 = refv;
                    p += 2;
                    cnt = *(unsigned*)&e->entryCount[0];
                } else {
                    long long* base = &e->entries;
                    if (*(int*)&e->capacity >= 0) base = *(long long**)&e->entries;
                    unsigned long long idx = (unsigned long long)((char*)p - (char*)base) >> 4;
                    unsigned tail = *(int*)&e->entryCount[0] - (int)idx != 1;
                    long long* data = &e->entries;
                    if (*(int*)&e->capacity >= 0) data = *(long long**)&e->entries;
                    BSTArrayBase_MoveItems(&e->entryCount, data, idx & 0xffffffff, *(int*)&e->entryCount[0] - tail, tail, 0x10);
                    unsigned nc = *(int*)&e->entryCount[0] - 1;
                    cnt = nc;
                    *(unsigned*)&e->entryCount[0] = nc;
                    if (nc == 0) {
                        p = 0;
                    } else {
                        long long* arrayBase = &e->entries;
                        if (*(int*)&e->capacity >= 0) arrayBase = *(long long**)&e->entries;
                        p = arrayBase + (idx & 0xffffffff) * 2;
                    }
                }
            }
            if (*(int*)&e->entryCount[0] == 0) {
                BaseExtraList_RemoveExtraByType(this, 0x50);
            } else {
                char* x = (char*)BaseExtraList_GetExtraByType(this, 0x50);
                if (x != 0 && *(unsigned*)&((Struct_VATS_target*)x)->unk28 != 0) {
                    long long* q = (long long*)&((TESForm*)x)->inGameFormFlags;
                    if (*(int*)&((Struct_VATS_target*)x)->unk10 >= 0) q = *(long long**)&((Struct_VATS_target*)x)->unk18;
                    long long* qe = q + (unsigned long long)*(unsigned*)&((Struct_VATS_target*)x)->unk28 * 2;
                    for (; q != qe; q += 2) {
                        Struct_14015d650_obj* obj = (Struct_14015d650_obj*)*(long long*)&((TESObjectREFR*)q)->sourceFiles.array;
                        if (obj != 0) {
                            char tmp[4];
                            void* w = TESObjectREFR_GetHandle_f60c0(ref, tmp);
                            BaseExtraList_AddChildPair(&obj->extraList, w, q[0]);
                        }
                    }
                }
            }
            break;
        }
        case 0x52: {
            SNode* head = (SNode*)&n->unk10;
            SNode* cur = head;
            SNode* prev = 0;
            if (cur != 0) {
                do {
                    if (cur->next == 0 && cur->item == 0)
                        break;
                    unsigned* rec = (unsigned*)cur->item;
                    unsigned id = rec[0];
                    TESForm_AddCompileIndex(&id, (void*)ctx);
                    char* f = (char*)TESForm_GetFormByNumericID(id);
                    char* r = 0;
                    if (f != 0) r = (char*)((void* (*)(void*))(*(const TESObjectREFR_vtbl**)f)->AsReference2)(f);
                    if (f == 0 || r == 0) {
                        ExtraMissingRefIDs* miss = this->GetOrCreateMissingIDExtra();
                        sub_140189530(miss, id, ((float*)rec)[1]);
                        SNode* after;
                        if (prev == 0) {
                            SNode* nx = cur->next;
                            if (nx == 0) {
                                cur->item = 0;
                            } else {
                                cur->next = nx->next;
                                cur->item = nx->item;
                                nx->next = 0;
                                SinglyLinkedList_Clear(nx, 0, 0);
                                operator_delete_sized(nx, 0x10);
                            }
                            after = cur;
                        } else {
                            SNode* nx = prev->next;
                            SNode* pp = prev;
                            SNode* sc = prev;
                            if (nx == 0 && prev->item == 0) {
                                after = prev->next;
                            } else {
                                bool done = false;
                                after = 0;
                                do {
                                    if ((unsigned*)sc->item == rec) {
                                        if (sc != prev) {
                                            pp->next = sc->next;
                                            sc->next = 0;
                                            SinglyLinkedList_Clear(sc, 0, 0);
                                            operator_delete_sized(sc, 0x10);
                                            after = prev->next;
                                        } else if (nx == 0) {
                                            prev->item = 0;
                                            after = prev->next;
                                        } else {
                                            prev->next = nx->next;
                                            prev->item = nx->item;
                                            nx->next = 0;
                                            SinglyLinkedList_Clear(nx, 0, 0);
                                            operator_delete_sized(nx, 0x10);
                                            after = prev->next;
                                        }
                                        done = true;
                                        break;
                                    }
                                    pp = sc;
                                    sc = sc->next;
                                } while (sc != 0);
                                if (!done)
                                    after = prev->next;
                            }
                        }
                        operator_delete_sized(rec, 8);
                        cur = after;
                    } else {
                        char tmp[4];
                        rec[0] = *(unsigned*)TESObjectREFR_GetHandle_f60c0(r, tmp);
                        ExtraDataList_AddActivateRefChild(&((TESObjectREFR*)r)->extraList, ref);
                        SNode* nx = cur->next;
                        prev = cur;
                        cur = nx;
                    }
                } while (cur != 0);
            }
            if (head->next == 0 && head->item == 0 && *(char*)&n->unk20 == 0)
                ExtraDataList_RemoveExtra(this, n, true);
            break;
        }
        case 0x60: {
            void* f = LookupId(*(long long*)&n->unk10[0], ctx);
            char* x = (char*)DYNCAST(f, TESObjectREFR_TypeDescriptor);
            *(char**)&n->unk10[0] = x;
            if (x == (char*)ref) {
                *(long long*)&n->unk10[0] = 0;
                ExtraDataList_RemoveExtra(this, n, true);
            } else {
                removeIt = x == 0;
            }
            break;
        }
        case 0x62:
            ExtraReflectorRefs_InitItem(n, ref);
            removeIt = *(int*)&n->unk20 == 0;
            break;
        case 0x63: {
            char* f = (char*)LookupId(*(long long*)&n->unk10[0], ctx);
            *(char**)&n->unk10[0] = f;
            if (f == 0 || *(char*)&((TESObjectREFR*)f)->formType == '\x1f' || *(char*)&((TESObjectREFR*)f)->formType == ':') {
                removeIt = f == 0;
            } else {
                *(long long*)&n->unk10[0] = 0;
                ExtraDataList_RemoveExtra(this, n, true);
            }
            break;
        }
        case 0x6a:
        case 0x70: {
            void* f = LookupId(*(long long*)&n->unk10[0], ctx);
            void* x = DYNCAST(f, type == 0x6a ? TESAmmo_TypeDescriptor : BGSEncounterZone_TypeDescriptor);
            *(void**)&n->unk10[0] = x;
            removeIt = x == 0;
            break;
        }
        case 0x6b: {
            char* x = (char*)BaseExtraList_GetExtraByType(this, 0x6b);
            if (x != 0 && *(long long*)&((Struct_VATS_target*)x)->unk10 != 0)
                PatrolRefData_InitItem(*(void**)&((Struct_VATS_target*)x)->unk10, ref);
            break;
        }
        case 0x72: {
            long long off = 0;
            long long k = 0xf8;
            int i = 0;
            do {
                char* arr = *(char**)&n->unk10[0];
                unsigned raw = *(unsigned*)(arr + off);
                TESForm_AddCompileIndex(&raw, (void*)ctx);  // remapped in place; the test below uses the remapped id
                void* f = TESForm_GetFormByNumericID(raw);
                char* r = (char*)DYNCAST(f, TESObjectREFR_TypeDescriptor);
                int h = HandleOf(r);
                *(int*)(*(char**)&n->unk10[0] + off) = h;
                if (raw != 0 && *(int*)(*(char**)&n->unk10[0] + off) == 0) {
                    ExtraDataList_RemoveExtra(this, n, true);
                    break;
                }
                char* x = (char*)BaseExtraList_GetExtraByType(this, 0x6d);
                if (x != 0) {
                    char* o = *(char**)&((Struct_VATS_target*)x)->unk10;
                    if (o != 0 && ((BSOcclusionShape*)o)->IsOcclusionPlane() != 0 &&  // class: GUESS (confidence: medium) (read, not recorded)
                        *(int*)(*(char**)&n->unk10[0] + off) != 0) {
                        Struct_14015d650_link* link = 0;
                        BSPointerHandleManagerInterface_GetSmartPointer((char*)&((Struct_14015d650_unk10_el*)(*(char**)&n->unk10[0]))[(long long)i], (long long*)&link);
                        BSExtraData* y = (BSExtraData*)BaseExtraList_GetExtraByType(link->extraList, 0x6d);
                        Opaque_14015d650_v* v = 0;
                        if (y != 0) v = (Opaque_14015d650_v*)*(void**)&((Struct_14015d650_14015d650*)y)->occlusionShape;
                        FLD<void*>(o, k) = v;
                        if (link != 0)
                            DropRefObj((char*)link);
                    }
                }
                i++;
                k += 8;
                off += 4;
            } while (i < 4);
            break;
        }
        case 0x73: {
            long long off = 0;
            bool bad = false;
            do {
                char* arr = *(char**)&n->unk10[0];
                unsigned raw = *(unsigned*)(arr + off);
                TESForm_AddCompileIndex(&raw, (void*)ctx);  // remapped in place; the test below uses the remapped id
                void* f = TESForm_GetFormByNumericID(raw);
                char* r = (char*)DYNCAST(f, TESObjectREFR_TypeDescriptor);
                int h = HandleOf(r);
                *(int*)(*(char**)&n->unk10[0] + off) = h;
                if (raw != 0 && *(int*)(*(char**)&n->unk10[0] + off) == 0) {
                    bad = true;
                    break;
                }
                off += 4;
            } while (off < 8);
            if (bad) {
                removeIt = true;
                break;
            }
            int* pi = *(int**)&n->unk10[0];
            if (pi == 0) {
                removeIt = true;
                break;
            }
            if (pi[0] == pi[1] && pi[0] != 0)
                pi[1] = 0;
            int rh;
            if (ref == 0 || (*(unsigned*)&((Struct_VATS_target*)ref)->unk28 & 0x3ff) != 0)
                CreateRefHandle(&rh, ref);
            else
                rh = BSUntypedPointerHandle_16_10_hNull;
            pi = *(int**)&n->unk10[0];
            if (pi[0] != 0) {
                Struct_14015d650_link* link = 0;
                BSPointerHandleManagerInterface_GetSmartPointer(pi, (long long*)&link);
                int idv = rh;
                ExtraDataList_AddRoomLinkedPortalRef(link->extraList, &idv);
                if (link != 0) DropRefObj((char*)link);
                pi = *(int**)&n->unk10[0];
            }
            if (pi[1] != 0) {
                Struct_14015d650_link* link = 0;
                BSPointerHandleManagerInterface_GetSmartPointer(pi + 1, (long long*)&link);
                int idv = rh;
                ExtraDataList_AddRoomLinkedPortalRef(link->extraList, &idv);
                if (link != 0) DropRefObj((char*)link);
            }
            break;
        }
        case 0x77: {
            char* data = *(char**)&n->unk10[0];
            int* p = (int*)(data + 0x10);
            bool bad = false;
            for (; p != 0 && *p != 0; p = ((Struct_14015d650_p*)p)->unk08) {
                int id = *p;
                TESForm_AddCompileIndex(&id, (void*)ctx);
                char* f = (char*)TESForm_GetFormByNumericID(id);
                char* r = 0;
                if (f != 0) r = (char*)((void* (*)(void*))(*(const TESObjectREFR_vtbl**)f)->AsReference2)(f);
                if (f == 0 || r == 0) {
                    bad = true;
                    break;
                }
                int h;
                if ((*(unsigned*)&((TESObjectREFR*)r)->_refCount & 0x3ff) == 0)
                    h = BSUntypedPointerHandle_16_10_hNull;
                else
                    CreateRefHandle(&h, r);
                if (h != 0) *p = h;
            }
            if (bad) {
                removeIt = true;
                break;
            }
            int id = *(int*)&((Struct_14015d650_x10*)(*(char**)&n->unk10[0]))->unk28;
            if (id != 0) {
                TESForm_AddCompileIndex(&id, (void*)ctx);
                char* f = (char*)TESForm_GetFormByNumericID(id);
                if (f == 0 || *(char*)&((TESObjectREFR*)f)->formType != 'l')
                    *(long long*)&((Struct_14015d650_x10*)(*(char**)&n->unk10[0]))->unk28 = 0;
                else
                    *(char**)&((Struct_14015d650_x10*)(*(char**)&n->unk10[0]))->unk28 = f;
            }
            id = *(int*)&((Struct_14015d650_x10*)(*(char**)&n->unk10[0]))->unk30;
            if (id != 0) {
                TESForm_AddCompileIndex(&id, (void*)ctx);
                char* f = (char*)TESForm_GetFormByNumericID(id);
                if (f == 0 || *(char*)&((TESObjectREFR*)f)->formType != 'Y')
                    *(long long*)&((Struct_14015d650_x10*)(*(char**)&n->unk10[0]))->unk30 = 0;
                else
                    *(char**)&((Struct_14015d650_x10*)(*(char**)&n->unk10[0]))->unk30 = f;
            }
            break;
        }
        case 0x7b: {
            unsigned id = *(unsigned*)&n->unk10[0];
            unsigned long long uv = id;
            bool resolveHandle = false;
            if (id == 0 || ref == 0) {
                if (uv != 0) goto have7b;
                resolveHandle = true;
            } else {
                TESFile* c = (TESFile*)TESForm_GetFile(ref, 0xffffffff);
                TESForm_AddCompileIndex(&id, c);
                void* f = TESForm_GetFormByNumericID(id);
                uv = (unsigned long long)DYNCAST(f, TESObjectREFR_TypeDescriptor);
                if (uv == 0) {
                    ExtraDataList_RemoveExtra(this, n, true);
                    break;
                }
            have7b:
                if ((*(unsigned*)&((TESObjectREFR*)uv)->_refCount & 0x3ff) != 0)
                    resolveHandle = true;
                else
                    *(int*)&n->unk10[0] = BSUntypedPointerHandle_16_10_hNull;
            }
            if (resolveHandle) {
                int h;
                CreateRefHandle(&h, (void*)uv);
                *(int*)&n->unk10[0] = h;
            }
            break;
        }
        case 0x81:
            ExtraLitWaterRefs_InitItem(n, ref);
            if (*(long long*)&n->unk18 == 0)
                removeIt = *(long long*)&n->unk10[0] == 0;
            break;
        case 0x89: {
            char* f = (char*)LookupId(*(long long*)&n->unk10[0], ctx);
            if (f != 0 && *(char*)&((TESObjectREFR*)f)->formType == 'h')
                *(char**)&n->unk10[0] = f;
            else
                removeIt = true;
            break;
        }
        case 0x90: {
            char* f = (char*)LookupId(*(long long*)&n->unk10[0], ctx);
            if (f == 0 || *(char*)&((TESObjectREFR*)f)->formType != '5')
                removeIt = true;
            else
                *(char**)&n->unk10[0] = f;
            break;
        }
        case 0xa3: {
            int id = *(long long*)&n->unk10[0];
            if (id != 0 && ref != 0) {
                TESFile* c = (TESFile*)TESForm_GetFile(ref, 0xffffffff);
                TESForm_AddCompileIndex(&id, c);
                void* f = TESForm_GetFormByNumericID(id);
                *(void**)&n->unk10[0] = f;
                removeIt = f == 0;
            }
            break;
        }
        case 0xa8: {
            int id = *(long long*)&n->unk10[0];
            if (id != 0 && ref != 0) {
                TESFile* c = (TESFile*)TESForm_GetFile(ref, 0xffffffff);
                TESForm_AddCompileIndex(&id, c);
                void* f = TESForm_GetFormByNumericID(id);
                void* x = DYNCAST(f, BGSMessage_TypeDescriptor);
                *(void**)&n->unk10[0] = x;
                removeIt = x == 0;
            }
            break;
        }
        case 0xac: {
            unsigned id = *(unsigned*)&n->unk10[0];
            Struct_14015d650_link* uv = (Struct_14015d650_link*)id;
            if (id != 0 && ref != 0) {
                TESFile* c = (TESFile*)TESForm_GetFile(ref, 0xffffffff);
                TESForm_AddCompileIndex(&id, c);
                void* f = TESForm_GetFormByNumericID(id);
                uv = (Struct_14015d650_link*)DYNCAST(f, TESObjectREFR_TypeDescriptor);
            }
            if (uv == 0) {
                char* miss = (char*)this->GetOrCreateMissingIDExtra();
                *(unsigned*)&((Struct_14015d650_missingRefIDs*)miss)->attachRefId = id;
                *(int*)&n->unk10[0] = BSUntypedPointerHandle_16_10_hNull;
            } else {
                char tmp[4];
                *(unsigned*)&n->unk10[0] = *(unsigned*)TESObjectREFR_GetHandle_f60c0(uv, tmp);
                if (ref != 0) {
                    char* x = (char*)ref->AsReference2();
                    if (x != 0) {
                        char tmp2[4];
                        void* w = TESObjectREFR_GetHandle_f60c0(x, tmp2);
                        ExtraDataList_AddAttachRefChild(uv->extraList, w);
                        TESForm_SetInGameFormFlags(x, 4, 1);
                        TESForm_SetInGameFormFlags(uv, 4, 1);
                    }
                }
            }
            break;
        }
        default:
            break;
        }
        if (removeIt)
            ExtraDataList_RemoveExtra(this, n, true);
        n = (Struct_14015d650_n*)next;
    }
}
