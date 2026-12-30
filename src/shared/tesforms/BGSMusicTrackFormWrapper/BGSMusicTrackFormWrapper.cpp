// BGSMusicTrackFormWrapper: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSMusicTrackFormWrapper.h
#include "types/BSTDerivedCreator.h"
#include "types/BSIMusicTrack.h"
#include "types/BGSMusicTrackManager.h"
#include "types/TESForm.h"
#include "types/BGSMusicTrackFormWrapper.h"
#include "types/TESFile.h"
#include <windows.h>
#include <intrin.h>
#include "types/BGSMusicTrack.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140327210_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140327210_unk00 {
    unsigned char _pad_0[0x768];
    unsigned int unk768;  // 768
};
static_assert(sizeof(Struct_140327210_unk00) == 0x76C, "Struct_140327210_unk00 layout");
}

namespace {
// Struct_140327210_tlsSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140327210_tlsSlot {
    Struct_140327210_unk00* tlsBlock;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140327210_tlsSlot) == 0x8, "Struct_140327210_tlsSlot layout");
}

namespace {
// Struct_140327210_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140327210_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* handler;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140327210_node) == 0x18, "Struct_140327210_node layout");
}
extern "C" char DAT_141833f90[];
extern "C" char DAT_141834170[];
extern "C" unsigned DAT_14369a278;
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" char DAT_141833cc8[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_1403276e0_DAT_1431df630: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403276e0_DAT_1431df630 {
    unsigned char _pad_0[0xC];
    unsigned char mapCapacityAndFree[0x8];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int lastFree;                 // 14  src: GUESS (low)
    void* sentinel;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0xC0];
    unsigned long long unkE0;  // E0
};
static_assert(sizeof(Struct_1403276e0_DAT_1431df630) == 0xE8, "Struct_1403276e0_DAT_1431df630 layout");
}
namespace {
// Struct_1403276e0_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403276e0_tls {
    unsigned char _pad_0[0x2A08];
    int initEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_1403276e0_tls) == 0x2A10, "Struct_1403276e0_tls layout");
}
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BGSMusicPaletteTrack_ClearEntryArray_On(void);  // 141749f30
extern "C" char DAT_1431df630[];
extern "C" char DAT_1431df638[];
extern "C" char DAT_14207e308[];
extern "C" int DAT_1431df718;

// sub_1403270f0  name: BGSMusicTrackFormWrapper::BGSMusicTrackFormWrapper  // src: FO4_PDB (BGSMusicTrackFormWrapper::BGSMusicTrackFormWrapper, Diaphora partial match (Local affinity, ratio 0.752), agrees with candidate rank 1)
// BGSMusicTrackFormWrapper ctor: base ctor, vptrs, field init, returns this.
long long* BGSMusicTrackFormWrapper::Construct() {
    SKD_FN(1403270f0);
    this->TESForm::Construct();
    this->trackStatus = 0;
    (*(void**)this) = BGSMusicTrackFormWrapper_vftable;
    (*(void**)&static_cast<BSIMusicTrack&>(*this)) = BGSMusicTrackFormWrapper_vftable_BSIMusicTrack;
    this->track = 0;
    this->formType = 0x74;  // 0x74 = music track form type code
    return (long long*)this;
}

// sub_140327210  name: BGSMusicTrackFormWrapper::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// Dispatches a 4-char record tag (VMAD/IDED/NBOD/CNAM) on a1 with a2 as the reader; returns continue flag.
long long BGSMusicTrackFormWrapper::Load_140327210(TESFile* mod /* src: GUESS (high) */) {
    SKD_FN(140327210);
    unsigned char keepGoing = 1;  // src: GUESS (medium) return value: 0 when no track was resolved
    TESForm_LoadForm((char*)this, (char*)mod);
    unsigned recordTag = mod->GetCurrentSubRecordType();  // src: GUESS (high) 4-char record tag (TESFile::GetCurrentSubRecordType)
    if (recordTag) {
        Struct_140327210_tlsSlot* tlsSlot = (Struct_140327210_tlsSlot*)((char*)__readgsqword(0x58) + 8ull * g_tls_index);  // src: GUESS (low) thread-local data slot
        do {
            switch (recordTag) {
            case 0x44414D56:  // 'VMAD'
                this->LoadVMData(mod);  // TESForm::LoadVMData
                break;
            case 0x44494445: {  // 'IDED'
                unsigned* tlsFlags = &tlsSlot->tlsBlock->unk768;  // src: GUESS (low) thread flag word
                unsigned savedFlags = *tlsFlags;  // src: GUESS (low) saved flag value restored below
                *tlsFlags = 0x65;
                unsigned long long out = 0;
                MemoryManager_AutoScrapBuffer_ctor(&out, mod->actualChunkSize, 8);  // MemoryManager::Allocate
                char* editorIdBuf = (char*)out;  // src: GUESS (medium) editor ID text buffer
                mod->ReadData(editorIdBuf, 0x200);  // TESFile::ReadData
                this->SetFormEditorID(editorIdBuf);
                MemoryManager_AutoScrapBuffer_dtor(&out);  // MemoryManager::FreeBlockSlot
                *tlsFlags = savedFlags;
                break;
            }
            case 0x444E424F:  // 'NBOD'
                this->LoadObjectBound(mod);
                break;
            case 0x4D414E43: {  // 'CNAM'
                unsigned lookupKey = 0;  // src: GUESS (low) key read from the record, used to find the track
                mod->ReadData(&lookupKey, 4);  // TESFile::ReadData
                if (*(unsigned char*)&mod->isBigEndian)
                    lookupKey = _byteswap_ulong(lookupKey);
                BGSMusicTrack* trackObj = 0;  // src: GUESS (medium) resolved track object
                BGSMusicTrackManager* trackTable = BGSMusicTrackFormWrapper::GetSingleton();  // src: GUESS (low) global track lookup table (BGSMusicTrackFormWrapper::GetSingleton)
                unsigned hashKey;  // src: GUESS (low) hashed lookup key
                BSCRC32_CRC_4Bytes(&hashKey, lookupKey);  // CRC32Calculator::Hash32
                char* buckets = (char*)trackTable->listenerMap;  // src: GUESS (low) hash bucket array
                if (buckets) {
                    unsigned long long idx = hashKey & (trackTable->listenerMapCapacity - 1);  // src: GUESS (low) bucket index
                    Struct_140327210_node* node = &((Struct_140327210_node*)buckets)[idx];  // src: GUESS (low) bucket chain node
                    if (node->next) {
                        while (node->key != lookupKey) {
                            node = (Struct_140327210_node*)node->next;
                            if ((char*)node == (char*)trackTable->trackTable)
                                goto LABEL_16;
                        }
                        BSTDerivedCreator* candidate = (BSTDerivedCreator*)node->handler;  // src: GUESS (low) stored track pointer
                        if (candidate)
                            trackObj = (BGSMusicTrack*)candidate->CreateImpl();
                    }
                }
            LABEL_16:
                this->track = trackObj;
                if (trackObj)
                    trackObj->Load(mod);
                else
                    keepGoing = 0;
                break;
            }
            }
            if (!mod->NextChunk())  // TESFile::NextChunk
                break;
            recordTag = mod->GetCurrentSubRecordType();
        } while (recordTag);
    }
    return keepGoing;  // src: GUESS (low)
}

// sub_140327430  name: BGSMusicTrackFormWrapper::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140327430: if !(flags&8) && obj(+0x30): obj->vt[0x58](obj,a1); return sub_1401e60b0(a1,1); else return flags>>3
unsigned int BGSMusicTrackFormWrapper::InitItemImpl_140327430() {
    SKD_FN(140327430);
    unsigned int flags = this->formFlags;
    unsigned int result = flags >> 3;
    if ((flags & 8) == 0) {
        BGSMusicTrack* musicTrack = this->track;
        if (musicTrack) {
            musicTrack->InitItem(this);
            return TESForm_SetInitialized((char*)this, (char*)1);
        }
    }
    return result;
}

// sub_140327470  name: BGSMusicTrackFormWrapper::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// Releases the object at this+0x30 via a hashed lookup table; clears the slot.
void BGSMusicTrackFormWrapper::ClearData() {
    SKD_FN(140327470);
    BGSMusicTrack* track = this->track;
    if (track) {
        unsigned trackType = track->GetType();  // src: GUESS (medium)
        BGSMusicTrack* trackBase = this->track;  // src: GUESS (medium)
        unsigned key = trackType;  // src: GUESS (medium)
        BGSMusicTrackManager* mgr = BGSMusicTrackFormWrapper::GetSingleton();  // src: GUESS (low)
        unsigned hash;  // src: GUESS (medium)
        BSCRC32_CRC_4Bytes(&hash, key);
        char* table = (char*)mgr->listenerMap;  // src: GUESS (medium)
        if (table) {
            unsigned long long idx = (unsigned)(mgr->listenerMapCapacity - 1);  // src: GUESS (medium)
            idx &= (unsigned long long)hash;
            Struct_140327210_node* entry = &((Struct_140327210_node*)table)[idx];  // src: GUESS (medium)
            if (entry->next) {
                while (entry->key != key) {
                    entry = (Struct_140327210_node*)entry->next;
                    if ((char*)entry == (char*)mgr->trackTable)
                        goto LABEL_9;
                }
                BSTDerivedCreator* handler = (BSTDerivedCreator*)entry->handler;  // src: GUESS (low)
                if (handler)
                    handler->Destroy(trackBase);
            }
        }
    LABEL_9:
        this->track = nullptr;
    }
}

// sub_140327560  name: BGSMusicTrackFormWrapper::~BGSMusicTrackFormWrapper  // src: COMMONLIB (vtable slot 0x0: ~BGSMusicTrackFormWrapper() override)
// BGSMusicTrackFormWrapper scalar-deleting dtor: unregister from music-track table, base dtor, optional free.
BGSMusicTrackFormWrapper* BGSMusicTrackFormWrapper::DeletingDtor(unsigned int deleteFlag /* src: GUESS (high) */) {
    SKD_FN(140327560);
    (*(void**)this) = BGSMusicTrackFormWrapper_vftable;
    (*(void**)&static_cast<BSIMusicTrack&>(*this)) = BGSMusicTrackFormWrapper_vftable_BSIMusicTrack;
    BGSMusicTrack* track = this->track;
    if (track) {
        unsigned trackType = track->GetType();  // src: GUESS (medium) (key passed to table lookup)
        BGSMusicTrack* trackPtr = this->track;  // src: GUESS (medium) (handed to the handler on unregister)
        BGSMusicTrackManager* musicMgr = BGSMusicTrackFormWrapper::GetSingleton();  // src: GUESS (low) (global music manager singleton)
        unsigned hashKey;  // src: GUESS (low) (out-param of sub_140ce2570)
        BSCRC32_CRC_4Bytes(&hashKey, trackType);
        char* bucketArray = (char*)musicMgr->listenerMap;  // src: GUESS (low) (hash bucket array)
        if (bucketArray) {
            Struct_140327210_node* node = &((Struct_140327210_node*)bucketArray)[((size_t)hashKey & (size_t)(musicMgr->listenerMapCapacity - 1))];  // src: GUESS (low) (bucket node chain walk)
            bool atEnd = node->next == 0;  // src: GUESS (low) (chain end test)
            for (; !atEnd; atEnd = (char*)node == (char*)musicMgr->trackTable) {
                if (node->key == trackType) {
                    void* handler = node->handler;  // src: GUESS (low) (registered callback object)
                    if (handler)
                        ((void (*)(void*, void*))(*(BSTDerivedCreator_vtbl**)handler)->Destroy)(handler, trackPtr);
                    break;
                }
                node = (Struct_140327210_node*)node->next;
            }
        }
        this->track = 0;
    }
    (*(void**)&static_cast<BSIMusicTrack&>(*this)) = BSIMusicTrack_vftable;
    this->TESForm::Destruct();
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 0x38u);
    return this;
}

// sub_1403276e0  name: BGSMusicTrackFormWrapper::GetSingleton  // src: GUESS (confidence: medium) (thread-safe lazy init of a static object with atexit dtor, returns it)
// static
BGSMusicTrackManager* BGSMusicTrackFormWrapper::GetSingleton() {
    SKD_FN(1403276e0);
    Struct_1403276e0_tls* tls = (Struct_1403276e0_tls*)*(char**)((char*)__readgsqword(0x58) + (g_tls_index) * 8);  // src: GUESS (low) per-thread data block
    if (BGSMusicTrackFormWrapper_GetSingleton_guard <= tls->initEpoch)
        return (BGSMusicTrackManager*)g_BGSMusicTrackFormWrapper_GetSingleton_pBGSMusicTrackManager;
    crt_Init_thread_header(&BGSMusicTrackFormWrapper_GetSingleton_guard);
    if (BGSMusicTrackFormWrapper_GetSingleton_guard != -1)
        return (BGSMusicTrackManager*)g_BGSMusicTrackFormWrapper_GetSingleton_pBGSMusicTrackManager;
    crt_memset(BGSMusicTrackFormWrapper_GetSingleton_static_data_2, 0, 0xe0);
    *(unsigned long long*)((Struct_1403276e0_DAT_1431df630*)g_BGSMusicTrackFormWrapper_GetSingleton_pBGSMusicTrackManager)->mapCapacityAndFree = 0;
    ((Struct_1403276e0_DAT_1431df630*)g_BGSMusicTrackFormWrapper_GetSingleton_pBGSMusicTrackManager)->lastFree = 0;
    ((Struct_1403276e0_DAT_1431df630*)g_BGSMusicTrackFormWrapper_GetSingleton_pBGSMusicTrackManager)->sentinel = BGSMusicTrackFormWrapper_GetSingleton_static_data;
    ((Struct_1403276e0_DAT_1431df630*)g_BGSMusicTrackFormWrapper_GetSingleton_pBGSMusicTrackManager)->unkE0 = 0;
    crt_atexit(BGSMusicPaletteTrack_ClearEntryArray_On);
    crt_Init_thread_footer(&BGSMusicTrackFormWrapper_GetSingleton_guard);
    return (BGSMusicTrackManager*)g_BGSMusicTrackFormWrapper_GetSingleton_pBGSMusicTrackManager;
}

// Struct_140327650_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140327650_a {
    unsigned char _pad_0[0x10];
    void*** track;  // 10  src: GUESS (medium)
};
}

// sub_140327650  name: BGSMusicTrackFormWrapper::DoClearDucking  // src: COMMONLIB (by vtable slot, confidence: high: slot 0xa of BSIMusicTrack; the name our header has for it from CommonLib)
void BGSMusicTrackFormWrapper::DoClearDucking_140327650() {
    SKD_FN(140327650);
    char* a = (char*)this;
    void*** o = ((Struct_140327650_a*)a)->track;
    ((void (*)(void*))((const BSIMusicTrack_vtbl*)(*o))->DoClearDucking)(o);  // class: GUESS (confidence: medium) (read, not recorded)
}

// Struct_140327660_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140327660_a {
    unsigned char _pad_0[0x10];
    void*** track;  // 10  src: GUESS (medium)
};
}

// sub_140327660  name: BGSMusicTrackFormWrapper::DoFinish  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x4 of BSIMusicTrack; the name our header has for it from CommonLib)
void BGSMusicTrackFormWrapper::DoFinish_140327660() {
    SKD_FN(140327660);
    char* a = (char*)this;
    void*** o = ((Struct_140327660_a*)a)->track;
    ((void (*)(void*))((const BSIMusicTrack_vtbl*)(*o))->DoFinish)(o);  // class: GUESS (confidence: medium) (read, not recorded)
}

// Struct_140327680_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140327680_a {
    unsigned char _pad_0[0x10];
    void*** track;  // 10  src: GUESS (medium)
};
}

// sub_140327680  name: BGSMusicTrackFormWrapper::DoPlay  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x2 of BSIMusicTrack; the name our header has for it from CommonLib)
void BGSMusicTrackFormWrapper::DoPlay_140327680() {
    SKD_FN(140327680);
    char* a = (char*)this;
    void*** o = ((Struct_140327680_a*)a)->track;
    ((void (*)(void*))((const BSIMusicTrack_vtbl*)(*o))->DoPlay)(o);  // class: GUESS (confidence: medium) (read, not recorded)
}

// Struct_140327690_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140327690_a {
    unsigned char _pad_0[0x10];
    void*** track;  // 10  src: GUESS (medium)
};
}

// sub_140327690  name: BGSMusicTrackFormWrapper::DoSetDuckingAttenuation  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x9 of BSIMusicTrack; the name our header has for it from CommonLib)
void BGSMusicTrackFormWrapper::DoSetDuckingAttenuation_140327690() {
    SKD_FN(140327690);
    char* a = (char*)this;
    void*** o = ((Struct_140327690_a*)a)->track;
    ((void (*)(void*))((const BSIMusicTrack_vtbl*)(*o))->DoSetDuckingAttenuation)(o);  // class: GUESS (confidence: medium) (read, not recorded)
}

// Struct_1403276a0_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_1403276a0_a {
    unsigned char _pad_0[0x10];
    void*** track;  // 10  src: GUESS (medium)
};
}

// sub_1403276a0  name: BGSMusicTrackFormWrapper::DoUpdate  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of BSIMusicTrack; the name our header has for it from CommonLib)
void BGSMusicTrackFormWrapper::DoUpdate_1403276a0() {
    SKD_FN(1403276a0);
    char* a = (char*)this;
    void*** o = ((Struct_1403276a0_a*)a)->track;
    ((void (*)(void*))((const BSIMusicTrack_vtbl*)(*o))->DoUpdate)(o);  // class: GUESS (confidence: medium) (read, not recorded)
}

// Struct_1403276c0_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_1403276c0_a {
    unsigned char _pad_0[0x10];
    void*** track;  // 10  src: GUESS (medium)
};
}

// sub_1403276c0  name: BGSMusicTrackFormWrapper::GetMusicStatus  // src: FO4_PDB (order: between 140327470 and 1403279b0; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 11, here 11)
void BGSMusicTrackFormWrapper::GetMusicStatus_1403276c0() {
    SKD_FN(1403276c0);
    char* a = (char*)this;
    void*** o = ((Struct_1403276c0_a*)a)->track;
    ((void (*)(void*))((const BSIMusicTrack_vtbl*)(*o))->GetMusicStatus)(o);  // class: GUESS (confidence: medium) (read, not recorded)
}

// Struct_140327790_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140327790_a {
    unsigned char _pad_0[0x10];
    void*** track;  // 10  src: GUESS (medium)
};
}

// sub_140327790  name: BGSMusicTrackFormWrapper::TestCanPlay  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of BSIMusicTrack; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
void BGSMusicTrackFormWrapper::TestCanPlay_140327790() {
    SKD_FN(140327790);
    char* a = (char*)this;
    void*** o = ((Struct_140327790_a*)a)->track;
    ((void (*)(void*))((const BSIMusicTrack_vtbl*)(*o))->TestCanPlay)(o);  // class: GUESS (confidence: medium) (read, not recorded)
}
