// ExtraDataList -- class file (docs/code-layout.md): methods REHOMED from src/shared/tesforms/BaseExtraList/BaseExtraList_p3.cpp by our tools:
// retail proves their `this` is a ExtraDataList (it reaches members ExtraDataList has beyond its BaseExtraList part, or passes
// `this` to such a method). Methods of BaseExtraList's class files keep their address tags and SKD_FN markers.
#include "types/TESForm.h"
#include "types/MagicCaster.h"
#include "placeholder_slots.h"
#include "types/Struct_140528cd0.h"
#include "types/TESObjectREFR.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BaseExtraList.h"
#include "mem_tag_aligned_stl_free.h"
#include "types/BSExtraData.h"
#include "types/ExtraPersistentCell.h"
#include "types/ExtraDataList.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Actor.h"

namespace {
// Struct_NODE_NEXT_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_NODE_NEXT_p {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
}

namespace {
// Struct_1401749e0_a0_2: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_1401749e0_a0_2 {
    unsigned char _pad_0[0x1B];
    unsigned char changeFlags;  // 1B  src: GUESS (medium)
    unsigned char _pad_1C[0xC];
    unsigned long long currentForm;  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1401749e0_n: the fields this code uses; src: SHAPE (53 accesses, class not known)
struct Struct_1401749e0_n {
    unsigned char _pad_0[0x10];
    char* unk10;                        // 10
    unsigned int unk18;                 // 18
    short unk1C;                        // 1C
    unsigned char _pad_1E[0x2];
    char* unk20;                        // 20
    void* unk28;                        // 28
    unsigned int unk30;                 // 30
};
}

namespace {
// Struct_1401749e0_x10: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1401749e0_x10 {
    unsigned char _pad_0[0x8];
    void* key;                        // 08  src: GUESS (low)
    unsigned int unk10;                 // 10
};
}

namespace {
// Struct_1401749e0_1401749e0_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401749e0_1401749e0_2 {
    unsigned char _pad_0[0x68];
    unsigned int changeFlags;  // 68  src: GUESS (medium)
};
}

namespace {
// Struct_1401749e0_1401749e0: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1401749e0_1401749e0 {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
    unsigned char unk08[0x4];  // +08
    int unk0C;  // 0C
    unsigned char unk10[0xC];  // +10
    int unk1C;  // 1C
    unsigned char unk20[0x28];  // +20
    unsigned int unk48;  // 48
};
}

namespace {
// Struct_1401749e0_ent: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401749e0_ent {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1401749e0_x19: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401749e0_x19 {
    unsigned char _pad_0[0x10];
    unsigned long long package;  // 10  src: GUESS (medium)
};
}

// Opaque_1401749e0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401749e0_ctx;
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
// lock enter
extern "C" void BSReadWriteLock_UnlockForRead(void* lock);  // 140ce3510
// lock leave
// current write position (marker)
extern "C" void BGSSaveGameBuffer_SaveDataEndian(void* buf, const void* p, unsigned size, unsigned align, int flag);  // 140639f00
// raw write
extern "C" void BGSSaveGameBuffer_SaveFormID_39b00(void* buf, void* formObj, int flag);  // 140639b00
// write a form id
// patch an entry count at a marker
extern "C" void BGSSaveGameBuffer_SaveVariableSizedValue(void* buf, unsigned long long value);  // 140639cd0
// write a length/count dword
extern "C" void BGSSaveGameBuffer_SaveFormID_39a80(void* buf, int value, int flag);  // 140639a80
// write an int
extern "C" void BGSSaveGameBuffer_WriteRefHandle(void* buf, unsigned* p, int flag);  // 14017ad80
// write a form-id dword (remapped)
extern "C" void SaveGameWarning(const char* fmt, ...);  // 140614100
// logger
extern "C" char TESDataHandler_IsFormIDCreated(void* singleton, unsigned id);  // 1401c3680
extern "C" char ExtraInteraction_ShouldSave(void* extra, void* ref);  // 14018c2b0
extern "C" void* BaseExtraList_GetExtraByType(void* list, unsigned type);  // 14017e840
// find extra of a type
extern "C" void DoorTeleportData_SaveGame(void* obj, void* buf);  // 140192040
extern "C" void ActiveEffect_SaveActiveEffectList(void* buf, void* obj);  // 1405bc2d0
extern "C" void* ExtraPoison_QPoison(void* extra);  // 140184b80
extern "C" void ExtraFriendHits_RemoveOldHits(void* extra);  // 1401852d0
extern "C" void AITimeStamp_SaveGame(void* p, void* buf);  // 140736f90
extern "C" void MenuTopic_SaveGame(void* obj, void* buf);  // 1405edf30
extern "C" extern "C" long long BGSDestructibleObjectForm_GetModelSwapIndex(void* a1, void* a2);  // 1401d35c0
extern "C" void* ExtraSayToTopicInfo_GetTopic(void* extra);  // 140186f90
extern "C" void sub_140186f70(void* extra, void* v);
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void* DialogueItem_ctor(void* mem);  // 1405ec460
extern "C" void DialogueItem_SaveGame(void* obj, void* buf);  // 1405eca60
extern "C" void ExtraGuardedRefData_GuardInfo_SaveGame(void* p, void* buf);  // 140186a20
extern "C" void ExtraAliasInstanceArray_SaveGame(void* extra, void* buf);  // 1401885a0
extern "C" void sub_14018a340(void* extra, void* buf);
extern "C" void ExtraTextDisplayData_SaveGame(void* extra, void* buf);  // 140189aa0
extern "C" void sub_14018b220(void* extra, void* buf);
extern "C" void ExtraRefrPath_SaveGame(void* extra, void* buf);  // 14018bf80
extern "C" void ExtraInteraction_CallInteraction(void* extra, void* buf);  // 14018c300
extern "C" void sub_14018c770(void* extra, void* buf);
extern "C" void ExtraScriptedAnimDependence_SaveGame(void* extra, void* buf);  // 14018cd60
extern "C" extern void* DAT_14219ded8;
extern "C" extern unsigned DAT_142076db0[];
struct RLock {
    void* lock;
    RLock(void* l) : lock(l) { BSReadWriteLock_LockForRead(l); }
    ~RLock() {
        if (lock) BSReadWriteLock_UnlockForRead(lock);
    }
};
typedef void* (*VF0)(void*);
typedef void (*VF1)(void*, void*);
#define W(P, SZ, AL) BGSSaveGameBuffer_SaveDataEndian(buf, (P), (SZ), (AL), 0)
#define WF(OBJ) BGSSaveGameBuffer_SaveFormID_39b00(buf, (void*)(OBJ), 0)
#define NODE_NEXT(p) *(char**)&((Struct_NODE_NEXT_p*)p)->unk08
extern "C" void BSReadWriteLock_LockForWrite(void*);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void*) throw(...);  // 140ce3520
namespace {
struct LockGuard {
    void* lock;
    explicit LockGuard(void* l) : lock(l) { BSReadWriteLock_LockForWrite(lock); }
    ~LockGuard() {
        if (lock) BSReadWriteLock_UnlockForWrite(lock);
    }
};
}

// sub_1401749e0  name: ExtraDataList::SaveGame  // src: LE_MAP (?SaveGame@ExtraDataList@@QAEXPAVBGSSaveFormBuffer@@@Z, matched by unique string "Unknown extra data type %i found in ExtraDataLis...")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1401749e0 -- ExtraDataList::SaveGame(buffer): serialise every extra-data entry of the list that is selected
// by the buffer's save mask (buffer+0x1b) and the per-type mask table (DAT_142076db0) into the save buffer.
// The list is read-locked (+0x18) throughout. Each written entry starts with its type byte and a type-specific
// body (switch below: form ids, raw fields, counted sub-lists, nested object serialisers); the number of
// entries written is patched back into the buffer header at the end.
void ExtraDataList::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1401749e0);
    RLock outer((char*)&this->_lock);  // src: GUESS (low)
    unsigned count = 0;  // src: GUESS (medium)
    unsigned scratch = 0;  // src: GUESS (low)
    unsigned startPos = buf->StartVariableSizedValue();  // src: GUESS (medium)
    TESObjectREFR* ref = (TESObjectREFR*)(buf->GetReference());  // src: GUESS (medium)
    Opaque_1401749e0_ctx* ctx = (Opaque_1401749e0_ctx*)buf->GetActor();  // src: GUESS (low)
    char refFlag;  // src: GUESS (low)
    if (ref == 0)
        refFlag = 0;
    else
        refFlag = TESDataHandler_IsFormIDCreated(g_pTESDataHandler, *(unsigned*)&ref->formID);

    BSReadWriteLock_LockForRead(&this->_lock);
    char* n = *(char**)&this->_extraData.data;  // src: GUESS (medium)
    if ((&this->_lock)) BSReadWriteLock_UnlockForRead(&this->_lock);

    while (n != 0) {
        unsigned type = ((unsigned int (*)(void*))(*(const BSExtraData_vtbl**)n)->GetType)(n);  // src: GUESS (medium)
        char hit = 0;  // src: GUESS (low)
        unsigned mask = iExtraChangeFlags[type];  // src: GUESS (medium)
        if (mask != 0 && (*(unsigned*)&((Struct_1401749e0_a0_2*)buf)->changeFlags & mask) != 0)
            hit = 1;
        if (((refFlag == 0) && (hit == 0 || ((mask >> 0x1e) & 1) != 0)) || hit == 0)
            goto next;
        if (type == 0xa9)
            hit = ExtraInteraction_ShouldSave(n, ref);
        if (hit == 0)
            goto next;
        {
            unsigned char typeByte = type;  // src: GUESS (medium)
            unsigned long long acc = 0;  // src: GUESS (low) uVar9
            unsigned acc10 = 0;  // src: GUESS (low) uVar10
            char* fieldPtr;  // src: GUESS (low)
            unsigned pos;  // src: GUESS (low)
            W(&typeByte, 1, 1);
            switch (type) {
            case 0x16:
            case 0x17:
            case 0x1d:
            case 0x3d:
                break;
            case 0x18:
                WF(*(void**)&((Struct_1401749e0_n*)n)->unk10);
                W((char*)&((Struct_1401749e0_n*)n)->unk18, 0xc, 4);
                fieldPtr = n + 0x24;
                goto write4;
            case 0x19: {
                WF(*(void**)&((Struct_1401749e0_n*)n)->unk10);
                scratch = *(unsigned*)&((Struct_1401749e0_n*)n)->unk18;
                BGSSaveGameBuffer_WriteRefHandle(buf, &scratch, 0);
                int v7c = *(short*)&((Struct_1401749e0_n*)n)->unk1C;  // src: GUESS (low)
                W(&v7c, 4, 4);
                unsigned char flags = *(unsigned char*)&((Struct_1401749e0_n*)n)->unk20;  // src: GUESS (low)
                unsigned char b = flags & 1;
                W(&b, 1, 1);  // src: GUESS (low)
                b = flags >> 1 & 1;
                W(&b, 1, 1);
                b = flags >> 2 & 1;
                W(&b, 1, 1);
                break;
            }
            case 0x1a: {
                WF(*(void**)&((Struct_1401749e0_n*)n)->unk10);
                char* o = *(char**)&((Struct_1401749e0_n*)n)->unk10;  // src: GUESS (low)
                if (o != 0)
                    ((TESForm*)o)->SaveGame((BGSSaveFormBuffer*)buf);
                break;
            }
            case 0x1b:
                pos = buf->StartVariableSizedValue();
                for (char* p = *(char**)&((Struct_1401749e0_n*)n)->unk10; p != 0; p = NODE_NEXT(p)) {  // src: GUESS (low)
                    char* e = FLD<char*>(p, 0);  // src: GUESS (low)
                    if (e != 0) {
                        WF(FLD<void*>(e, 0));
                        W((char*)&((Struct_1401749e0_1401749e0*)e)->unk08[0], 1, 1);
                        acc = (unsigned)(acc + 1);
                    }
                }
                buf->WriteVariableSizedInt(acc, pos);
                break;
            case 0x1c:
            case 0x38:
            case 0x45:
            case 0x68:
            case 0x85:
            case 0x9d:
            case 0xa4:
                scratch = *(unsigned*)&((Struct_1401749e0_n*)n)->unk10;
                BGSSaveGameBuffer_WriteRefHandle(buf, &scratch, 0);
                break;
            case 0x1f:
            case 0x49:
            case 0x4d:
            case 0x54:
            case 0x96:
            case 0x9c:
                fieldPtr = (char*)&((Struct_1401749e0_n*)n)->unk10;
                goto write1;
            default:
                SaveGameWarning("Unknown extra data type %i found in ExtraDataList::SaveGame", type);
                break;
            case 0x21:
            case 0x22:
            case 0x48:
            case 0x65:
            case 0x70:
            case 0x92:
                WF(*(void**)&((Struct_1401749e0_n*)n)->unk10);
                break;
            case 0x24:
                fieldPtr = (char*)&((Struct_1401749e0_n*)n)->unk10;
                goto write2;
            case 0x2a: {
                char* o = *(char**)&((Struct_1401749e0_n*)n)->unk10;  // src: GUESS (low)
                W(o, 1, 1);
                W(*(char**)&((Struct_1401749e0_n*)n)->unk10 + 0x10, 1, 1);
                WF(*(void**)&((Struct_1401749e0_x10*)(((Struct_1401749e0_n*)n)->unk10))->key);
                W(*(char**)&((Struct_1401749e0_n*)n)->unk10 + 0x14, 4, 4);
                fieldPtr = *(char**)&((Struct_1401749e0_n*)n)->unk10 + 0x18;
                goto write4;
            }
            case 0x2b:
                DoorTeleportData_SaveGame(*(void**)&((Struct_1401749e0_n*)n)->unk10, buf);
                break;
            case 0x2c:
                scratch = scratch & 0xffffff00;
                if (*(char**)&((Struct_1401749e0_n*)n)->unk10 != 0)
                    scratch = (scratch & 0xffffff00) | *(unsigned char*)&((Struct_1401749e0_x10*)(((Struct_1401749e0_n*)n)->unk10))->unk10;
                W(&scratch, 1, 1);
                break;
            case 0x2d: {
                WF(*(void**)&((Struct_1401749e0_n*)n)->unk10);
                WF(*(void**)&((Struct_1401749e0_n*)n)->unk18);
                char* o = *(char**)&((Actor*)ctx)->data.objectReference;  // src: GUESS (low)
                unsigned changeFlags = *(unsigned*)&((Struct_1401749e0_1401749e0_2*)o)->changeFlags;  // src: GUESS (low)
                W(&changeFlags, 4, 4);
                unsigned saved = *(unsigned*)&((Struct_1401749e0_a0_2*)buf)->changeFlags;  // src: GUESS (low)
                *(unsigned*)&((Struct_1401749e0_a0_2*)buf)->changeFlags = changeFlags;
                ((TESForm*)o)->SaveGame((BGSSaveFormBuffer*)buf);
                *(unsigned*)&((Struct_1401749e0_a0_2*)buf)->changeFlags = saved;
                break;
            }
            case 0x2e: {
                scratch = (unsigned)(int)*(short*)&((Struct_1401749e0_n*)n)->unk10;
                W(&scratch, 4, 4);
                unsigned char z = 0;  // src: GUESS (low)
                W(&z, 1, 1);
                break;
            }
            case 0x31: {
                char* sub = (char*)&((Struct_1401749e0_n*)n)->unk10;  // src: GUESS (low)
                ((VF1)(*(const MagicCaster_vtbl**)&((Struct_1401749e0_n*)n)->unk10)->SaveGame)(sub, buf);  // class: GUESS (confidence: medium) (read, not recorded)
                break;
            }
            case 0x32:
                WF(*(void**)&((Struct_1401749e0_n*)n)->unk28);
                ActiveEffect_SaveActiveEffectList(buf, (char*)&((Struct_1401749e0_n*)n)->unk30);
                break;
            case 0x34:
                pos = buf->StartVariableSizedValue();
                for (char* p = *(char**)&((Struct_1401749e0_n*)n)->unk10; p != 0; p = NODE_NEXT(p)) {  // src: GUESS (low)
                    char* e = FLD<char*>(p, 0);  // src: GUESS (low)
                    if (e != 0) {
                        unsigned a = *(unsigned*)&((Struct_1401749e0_1401749e0*)e)->unk48;  // src: GUESS (low)
                        unsigned b = *(unsigned*)&((Struct_1401749e0_1401749e0*)e)->unk04;  // src: GUESS (low)
                        W(&a, 4, 4);
                        W(&b, 4, 4);
                        acc = (unsigned)(acc + 1);
                    }
                }
                buf->WriteVariableSizedInt(acc, pos);
                break;
            case 0x3e:
                WF(ExtraPoison_QPoison(n));
                fieldPtr = (char*)&((Struct_1401749e0_n*)n)->unk18;
                goto write4;
            case 0x44: {
                ExtraFriendHits_RemoveOldHits(n);
                unsigned long long cnt = acc;  // src: GUESS (low)
                if (n + 0x10 != 0)
                    cnt = *(unsigned*)&((Struct_1401749e0_n*)n)->unk20;
                BGSSaveGameBuffer_SaveVariableSizedValue(buf, cnt);
                if ((int)cnt != 0) {
                    do {
                        AITimeStamp_SaveGame(*(char**)&((Struct_1401749e0_n*)n)->unk10 + acc, buf);
                        acc += 4;
                        cnt--;
                    } while (cnt != 0);
                }
                break;
            }
            case 0x4c:
                MenuTopic_SaveGame(*(void**)&((Struct_1401749e0_n*)n)->unk10, buf);
                break;
            case 0x4f:
                W((char*)&((Struct_1401749e0_n*)n)->unk10, 1, 1);
                fieldPtr = n + 0x11;
            write1:
                W(fieldPtr, 1, 1);
                break;
            case 0x53:
                W((char*)&((Struct_1401749e0_n*)n)->unk20, 4, 4);
                break;
            case 0x58: {
                WF(*(void**)&((Struct_1401749e0_n*)n)->unk18);
                unsigned swapIndex = BGSDestructibleObjectForm_GetModelSwapIndex(*(void**)&((Struct_1401749e0_n*)n)->unk18, *(void**)&((Struct_1401749e0_n*)n)->unk10);  // src: GUESS (low)
                W(&swapIndex, 4, 4);
                break;
            }
            case 0x5b: {
                if (n + 0x10 != 0)
                    acc10 = *(unsigned*)&((Struct_1401749e0_n*)n)->unk20;
                BGSSaveGameBuffer_SaveVariableSizedValue(buf, acc10);
                if (acc10 != 0) {
                    u64 left = acc10;  // src: GUESS (low)
                    do {
                        char* arr = *(char**)&((Struct_1401749e0_n*)n)->unk10;  // src: GUESS (low)
                        WF(FLD<void*>(arr, acc));
                        W(acc + 8 + arr, 1, 1);
                        acc += 0x10;
                        left--;
                    } while (left != 0);
                }
                WF(*(void**)&((Struct_1401749e0_n*)n)->unk28);
                W((char*)&((Struct_1401749e0_n*)n)->unk30, 1, 1);
                break;
            }
            case 0x5c: {
                W((char*)&((Struct_1401749e0_n*)n)->unk10, 2, 2);
                W(n + 0x14, 4, 4);
                W(n + 0x38, 4, 4);
                W(n + 0x12, 1, 1);
                WF(*(void**)&((Struct_1401749e0_n*)n)->unk18);
                if ((char*)&((Struct_1401749e0_n*)n)->unk20 == 0)
                    acc = 0;
                else
                    acc = *(unsigned*)&((Struct_1401749e0_n*)n)->unk30;
                BGSSaveGameBuffer_SaveVariableSizedValue(buf, acc);
                if ((int)acc != 0) {
                    long long off = 0;  // src: GUESS (low)
                    do {
                        unsigned inner = 0;  // src: GUESS (low)
                        char** ent = (char**)(*(char**)&((Struct_1401749e0_n*)n)->unk20 + off);  // src: GUESS (low)
                        u64 remain = acc;  // src: GUESS (low)
                        W(*ent + 0x18, 1, 1);
                        W(*ent + 0x19, 1, 1);
                        W(*ent + 0x1a, 1, 1);
                        W(*ent + 0x1b, 1, 1);
                        if (*ent != 0)
                            inner = *(unsigned*)&((Struct_1401749e0_ent*)(*ent))->count;
                        BGSSaveGameBuffer_SaveVariableSizedValue(buf, inner);
                        if (inner != 0) {
                            long long savedObject = 0;  // src: GUESS (low)
                            u64 k = inner;  // src: GUESS (low)
                            do {
                                WF(FLD<void*>(*(char**)*ent, savedObject));
                                savedObject += 8;
                                k--;
                            } while (k != 0);
                        }
                        off += 8;
                        acc = remain - 1;
                    } while (acc != 0);
                }
                break;
            }
            case 0x5d: {
                unsigned causeId;  // src: GUESS (low)
                if (*(void**)&((Struct_1401749e0_n*)n)->unk10 == 0) {
                    causeId = 0xffffffff;
                    W(&causeId, 4, 4);
                } else {
                    causeId = *(unsigned*)&((Struct_1401749e0_x10*)(((Struct_1401749e0_n*)n)->unk10))->unk10;
                    W(&causeId, 4, 4);
                }
                break;
            }
            case 0x6a:
                WF(*(void**)&((Struct_1401749e0_n*)n)->unk10);
                fieldPtr = (char*)&((Struct_1401749e0_n*)n)->unk18;
            write4:
                W(fieldPtr, 4, 4);
                break;
            case 0x6c: {
                unsigned char tb;  // src: GUESS (low)
                char* o = *(char**)&((Struct_1401749e0_n*)n)->unk10;  // src: GUESS (low)
                if (o == 0)
                    tb = 0xff;
                else
                    tb = (unsigned char)(unsigned long long)((void* (*)(void*))(*(const BSExtraData_vtbl**)o)->GetType)(o);
                W(&tb, 1, 1);
                if (*(char**)&((Struct_1401749e0_n*)n)->unk10 != 0) {
                    long long saved = (long long)buf->GetForm();  // src: GUESS (low)
                    BSExtraData* packageExtra = (BSExtraData*)BaseExtraList_GetExtraByType(this, 0x19);  // src: GUESS (low)
                    if (packageExtra != 0)
                        acc = *(unsigned long long*)&((Struct_1401749e0_x19*)packageExtra)->package;
                    *(unsigned long long*)&((Struct_1401749e0_a0_2*)buf)->currentForm = acc;
                    char* savedObject = *(char**)&((Struct_1401749e0_n*)n)->unk10;  // src: GUESS (low)
                    ((VF1)(*(const SavedExtraObject_vtbl**)savedObject)->Save)(savedObject, buf);  // class: GUESS (confidence: low) (placeholder: class not known)
                    *(long long*)&((Struct_1401749e0_a0_2*)buf)->currentForm = saved;
                }
                break;
            }
            case 0x6f:
                pos = buf->StartVariableSizedValue();
                for (char* p = *(char**)&((Struct_1401749e0_n*)n)->unk10; p != 0; p = NODE_NEXT(p)) {  // src: GUESS (low)
                    char* e = FLD<char*>(p, 0);  // src: GUESS (low)
                    if (e != 0) {
                        WF(FLD<void*>(e, 0));
                        W((char*)&((Struct_1401749e0_1401749e0*)e)->unk08[0], 4, 4);
                        W((char*)&((Struct_1401749e0_1401749e0*)e)->unk0C, 4, 4);
                        acc = (unsigned)(acc + 1);
                    }
                }
                buf->WriteVariableSizedInt(acc, pos);
                break;
            case 0x71: {
                WF(*(void**)&((Struct_1401749e0_n*)n)->unk10);
                W((char*)&((Struct_1401749e0_n*)n)->unk18, 1, 1);
                W((char*)&((Struct_1401749e0_n*)n)->unk1C, 4, 4);
                WF(*(void**)&((Struct_1401749e0_n*)n)->unk20);
                if (ExtraSayToTopicInfo_GetTopic(n) == 0) {
                    Struct_140528cd0* mem = (Struct_140528cd0*)MemoryManager_Allocate_0b9f0(0x48);  // src: GUESS (low)
                    if (mem != 0)
                        acc = (unsigned long long)DialogueItem_ctor(mem);
                    sub_140186f70(n, (void*)acc);
                }
                DialogueItem_SaveGame(ExtraSayToTopicInfo_GetTopic(n), buf);
                break;
            }
            case 0x78: {
                unsigned long long cnt = acc;  // src: GUESS (low)
                if (n + 0x10 != 0)
                    cnt = *(unsigned*)&((Struct_1401749e0_n*)n)->unk20;
                BGSSaveGameBuffer_SaveVariableSizedValue(buf, cnt);
                if ((int)cnt != 0) {
                    do {
                        ExtraGuardedRefData_GuardInfo_SaveGame(*(char**)&((Struct_1401749e0_n*)n)->unk10 + acc, buf);
                        acc += 0xc;
                        cnt--;
                    } while (cnt != 0);
                }
                break;
            }
            case 0x87: {
                W(n + 0x14, 0xc, 4);
                BGSSaveGameBuffer_SaveFormID_39a80(buf, *(long long*)&((Struct_1401749e0_n*)n)->unk20, 0);
                W((char*)&((Struct_1401749e0_n*)n)->unk10, 4, 4);
                pos = buf->StartVariableSizedValue();
                for (char* p = (char*)&((Struct_1401749e0_n*)n)->unk28; p != 0; p = NODE_NEXT(p)) {  // src: GUESS (low)
                    char* e = FLD<char*>(p, 0);  // src: GUESS (low)
                    if (e != 0) {
                        W(e, 0xc, 4);
                        BGSSaveGameBuffer_SaveFormID_39a80(buf, *(int*)&((Struct_1401749e0_1401749e0*)e)->unk0C, 0);
                        W((char*)&((Struct_1401749e0_1401749e0*)e)->unk10[0], 0xc, 4);
                        BGSSaveGameBuffer_SaveFormID_39a80(buf, *(int*)&((Struct_1401749e0_1401749e0*)e)->unk1C, 0);
                        W((char*)&((Struct_1401749e0_1401749e0*)e)->unk20[0], 1, 1);
                        acc = (unsigned)(acc + 1);
                    }
                }
                buf->WriteVariableSizedInt(acc, pos);
                break;
            }
            case 0x88:
                ExtraAliasInstanceArray_SaveGame(n, buf);
                break;
            case 0x8c: {
                unsigned long long cnt = acc;  // src: GUESS (low)
                if (n + 0x10 != 0)
                    cnt = *(unsigned*)&((Struct_1401749e0_n*)n)->unk20;
                BGSSaveGameBuffer_SaveVariableSizedValue(buf, cnt);
                if ((int)cnt != 0) {
                    do {
                        WF(FLD<void*>(*(char**)&((Struct_1401749e0_n*)n)->unk10, acc));
                        acc += 8;
                        cnt--;
                    } while (cnt != 0);
                }
                break;
            }
            case 0x8e:
                BGSSaveGameBuffer_SaveFormID_39a80(buf, *(long long*)&((Struct_1401749e0_n*)n)->unk10, 0);
                break;
            case 0x95:
                WF(*(void**)&((Struct_1401749e0_n*)n)->unk10);
                W((char*)&((Struct_1401749e0_n*)n)->unk18, 4, 4);
                break;
            case 0x98:
                sub_14018a340(n, buf);
                break;
            case 0x99:
                ExtraTextDisplayData_SaveGame(n, buf);
                break;
            case 0x9b:
                WF(*(void**)&((Struct_1401749e0_n*)n)->unk10);
                fieldPtr = (char*)&((Struct_1401749e0_n*)n)->unk18;
            write2:
                W(fieldPtr, 2, 2);
                break;
            case 0x9f:
                W(n + 0x14, 2, 2);
                // fall through
            case 0x1e:
            case 0x23:
            case 0x25:
            case 0x27:
            case 0x28:
            case 0x2f:
            case 0x55:
            case 0x59:
                fieldPtr = (char*)&((Struct_1401749e0_n*)n)->unk10;
                goto write4;
            case 0xa0:
                sub_14018b220(n, buf);
                break;
            case 0xa1:
                ExtraRefrPath_SaveGame(n, buf);
                break;
            case 0xa9:
                ExtraInteraction_CallInteraction(n, buf);
                break;
            case 0xae:
                sub_14018c770(n, buf);
                break;
            case 0xaf:
                ExtraScriptedAnimDependence_SaveGame(n, buf);
                break;
            case 0xb0:
                W((char*)&((Struct_1401749e0_n*)n)->unk10, 4, 4);
                W(n + 0x14, 4, 4);
                break;
            }
            count++;
        }
    next:
        n = NODE_NEXT(n);
    }
    buf->WriteVariableSizedInt(count, startPos);
}
// sub_14017fa30  name: ExtraDataList::RemoveExtra  // src: GUESS (confidence: high) (calls BaseExtraList::RemoveExtra under the write lock of the list; the setters of ExtraDataList call it to take an extra out)
// sub_14017fa30 -- lock-guarded call: lock member at +0x18 (ctor sub_140ce32d0), call sub_140156ea0(self, a, b),
// unlock (sub_140ce3520) in the guard dtor if the lock ptr is non-null.  Modelled with an RAII guard (EH -2 frame).
void ExtraDataList::RemoveExtraLocked(ExtraPersistentCell* extra /* src: GUESS (low) */, bool flag /* src: GUESS (low) */) {
    SKD_FN(14017fa30);
    LockGuard guard((char*)&this->_lock);  // src: GUESS (high) RAII unlock on scope exit
    ((BaseExtraList*)this)->Remove(extra, flag);
}
