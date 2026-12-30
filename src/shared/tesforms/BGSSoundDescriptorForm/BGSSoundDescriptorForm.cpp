// BGSSoundDescriptorForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSoundDescriptorForm.h
#include "types/AutoRegisterCreator.h"
#include "engine_slots.h"
#include "types/Struct_14032a830.h"
#include "types/BSTDerivedCreator.h"
#include "types/Struct_14032a3e0.h"
#include "types/TESForm.h"
#include "types/BGSSoundDescriptorForm.h"
#include "types/BSAudioManager.h"
#include "types/BGSSoundDescriptor.h"
#include <windows.h>
#include "types/TESFile.h"
#include <intrin.h>
#include <stdint.h>
#include "types/BSISoundDescriptor.h"
#include <math.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <string.h>
#include <stddef.h>
#include "global_names.h"  // global names

// Opaque_14032a4a0_created: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14032a4a0_created;

// Opaque_140559c60_h: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140559c60_h;

namespace {
// Struct_14032a3e0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14032a3e0_entry {
    unsigned int typeKey;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* handler;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14032a3e0_entry) == 0x18, "Struct_14032a3e0_entry layout");
}
extern "C" char DAT_141835378[];
extern "C" char DAT_141835560[];
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned int DAT_1431df9e8;
extern "C" int* DAT_1431df9d8;
extern "C" Struct_14032a3e0* BSTSingletonImplicit_QInstance_2ac90();  // 14032ac90
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" unsigned DAT_1431df9e0;
namespace {
struct IAllocatorFunctor {
    void* vftbl;
    void* alloc;
    __forceinline IAllocatorFunctor(void* a) : vftbl(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~IAllocatorFunctor() { vftbl = vtbl_1417e1408; }
};
}
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct ScrapBuf {
    unsigned long long ptr;
    __forceinline ScrapBuf(unsigned size, unsigned align) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, align);
    }
    __forceinline ~ScrapBuf() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};

struct ScatterEntry {
    unsigned key;
    unsigned pad;
    void* val;
    ScatterEntry* next;
};
}
extern "C" void BGSAudio_RegisterSoundForm(const char* name, void* form);  // 140559ad0
extern "C" char DAT_141835358[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" float* BSAudioManager_GetListenerPosition(void*);  // 140cccf30
namespace {
// Struct_14032ac90_DAT_1431df9f0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14032ac90_DAT_1431df9f0 {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];           // 0C  src: SHAPE (embedded object: address only)
    int freeCount;                          // 14  src: GUESS (low)
    char* sentinel;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14032ac90_DAT_1431df9f0) == 0x20, "Struct_14032ac90_DAT_1431df9f0 layout");
}
namespace {
// Struct_14032ac90_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14032ac90_tlsBlock {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_14032ac90_tlsBlock) == 0x2A10, "Struct_14032ac90_tlsBlock layout");
}
extern "C" int DAT_1431dfad8;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1431df9f0[];
extern "C" char DAT_1431df9f8[];
extern "C" char DAT_1431dfad0[];
extern "C" char DAT_14207e3d8[];
extern "C" void sub_14174a220(void);
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8

// sub_14032a180  name: BGSSoundDescriptorForm::BGSSoundDescriptorForm  // src: FO4_PDB (BGSSoundDescriptorForm::BGSSoundDescriptorForm, Diaphora partial match (Local affinity, ratio 0.716), agrees with candidate rank 1)
// sub_14032a180: BGSSoundDescriptorForm ctor (base ctor call, vptr stores, flag byte 0x80); returns this.
BGSSoundDescriptorForm* BGSSoundDescriptorForm::Construct() {
    SKD_FN(14032a180);
    // base ctor runs first, then the derived vptrs and fields are set
    this->TESForm::Construct();
    this->soundDescriptor = nullptr;
    (*(void**)this) = BGSSoundDescriptorForm_vftable;
    (*(void**)&static_cast<BSISoundDescriptor&>(*this)) = BGSSoundDescriptorForm_vftable_BSISoundDescriptor;
    this->formType = 0x80;
    return this;
}

// sub_14032a2a0  name: BGSSoundDescriptorForm::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_14032a2a0: flag-gated notify + find-and-remove of a dword in a global array, then sub_140ccd400 copy and tail-call sub_1401e60b0.
unsigned int BGSSoundDescriptorForm::InitItemImpl_14032a2a0() {
    SKD_FN(14032a2a0);
    unsigned int flags = this->formFlags;  // src: GUESS (medium)
    if (flags & 8) return flags >> 3;
    if ((flags & 0x20) != 0 && this->soundDescriptor == 0) return TESForm_SetInitialized((char*)this, (char*)1);
    {
        BGSSoundDescriptor* desc = this->soundDescriptor;  // src: GUESS (medium)
        desc->InitSound(this);
    }
    unsigned int count = g_BGSSoundDescriptorForm_InitItemImpl_BSTArrayBase;  // src: GUESS (medium) (global dword array length)
    unsigned int index = 0;  // src: GUESS (medium)
    int formID = this->formID;
    unsigned int foundIdx = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned int searchIdx = 0;  // src: GUESS (medium)
    if (count == 0) return TESForm_SetInitialized((char*)this, (char*)1);
    {
        int* cursor = g_BGSSoundDescriptorForm_InitItemImpl_BSTArrayHeapAllocator;  // src: GUESS (medium)
        while (1) {
            unsigned int prevIdx = searchIdx;  // src: GUESS (low)
            if (foundIdx != 0xFFFFFFFFu) break;
            int elem = *cursor;  // src: GUESS (low)
            ++searchIdx;
            ++cursor;
            foundIdx = prevIdx;
            if (elem != formID) foundIdx = 0xFFFFFFFFu;
            if (searchIdx >= count) break;
        }
    }
    if (foundIdx == 0xFFFFFFFFu) return TESForm_SetInitialized((char*)this, (char*)1);
    unsigned int removeIdx = 0xFFFFFFFFu;  // src: GUESS (medium)
    if (count) {
        int* cursor = g_BGSSoundDescriptorForm_InitItemImpl_BSTArrayHeapAllocator;  // src: GUESS (medium)
        while (1) {
            unsigned int prevIdx = index;  // src: GUESS (low)
            if (removeIdx != 0xFFFFFFFFu) break;
            int elem = *cursor;  // src: GUESS (low)
            ++index;
            ++cursor;
            removeIdx = prevIdx;
            if (elem != formID) removeIdx = 0xFFFFFFFFu;
            if (index >= count) break;
        }
        if (removeIdx != 0xFFFFFFFFu) {
            unsigned int removeCount = 1;  // src: GUESS (medium)
            unsigned int tail = count - removeIdx - 1;  // src: GUESS (low)
            if (tail < removeCount) removeCount = tail;
            BSTArrayBase_MoveItems(&g_BGSSoundDescriptorForm_InitItemImpl_BSTArrayBase, (char*)g_BGSSoundDescriptorForm_InitItemImpl_BSTArrayHeapAllocator, removeIdx, count - removeCount, removeCount, 4);
            g_BGSSoundDescriptorForm_InitItemImpl_BSTArrayBase += 0xFFFFFFFFu;
        }
    }
    BSAudioManager* audioManager = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium) (BSAudioManager::GetSingleton)
    audioManager->PrecacheDescriptor(&(*(void**)&static_cast<BSISoundDescriptor&>(*this)), 0x200);
    return TESForm_SetInitialized((char*)this, (char*)1);
}

// sub_14032a3e0  name: BGSSoundDescriptorForm::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// sub_14032a3e0: release a1->+0x28 via hashed lookup of its key, invoking the bucket value's vfn+0x10 and nulling the slot.
void BGSSoundDescriptorForm::ClearData() {
    SKD_FN(14032a3e0);
    BGSSoundDescriptor* soundDesc = this->soundDescriptor;  // src: GUESS (low)
    if (soundDesc) {
        uint32_t typeKey = soundDesc->GetType();  // src: GUESS (medium) (key from GetType slot 5)
        BGSSoundDescriptor* soundDescPtr = this->soundDescriptor;  // src: GUESS (medium) (passed as release context)
        Struct_14032a3e0* table = BSTSingletonImplicit_QInstance_2ac90();  // src: GUESS (low) (hash table owner singleton)
        unsigned hash;  // src: GUESS (low)
        BSCRC32_CRC_4Bytes(&hash, typeKey);  // src: GUESS (low)
        char* buckets = (char*)table->buckets;  // src: GUESS (low) (bucket array)
        if (buckets) {
            unsigned idx = (table->bucketCount - 1) & hash;  // src: GUESS (low)
            Struct_14032a3e0_entry* entry = &((Struct_14032a3e0_entry*)buckets)[(unsigned long long)idx];  // src: GUESS (low)
            if (entry->next) {
                while (entry->typeKey != typeKey) {
                    entry = (Struct_14032a3e0_entry*)entry->next;
                    if ((char*)entry == (char*)table->endMarker)
                        goto done;
                }
                BSTDerivedCreator* value = (BSTDerivedCreator*)entry->handler;  // src: GUESS (low) (bucket value object)
                if (value)
                    value->Destroy(soundDescPtr);
            }
        }
    done:
        this->soundDescriptor = 0;  // clear the slot after release
    }
}

// sub_14032a4a0  name: BGSSoundDescriptorForm::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_14032a4a0: loads VMAD/EDID/OBND/CNAM chunks for a form record
unsigned int BGSSoundDescriptorForm::Load_14032a4a0(TESFile* mod) {
    SKD_FN(14032a4a0);
    bool res = true;  // src: GUESS (high)
    TESForm_LoadForm((char*)this, (char*)mod);
    unsigned sig = mod->GetCurrentSubRecordType();  // src: GUESS (medium)
    if (sig) {
        do {
            switch (sig) {
            case 0x44414D56:  // 'VMAD'
                this->LoadVMData(mod);
                break;
            case 0x44494445:  // 'EDID'
            {
                TagScope tag(0x65);  // src: GUESS (medium)
                ScrapBuf buf(mod->actualChunkSize, 8);  // src: GUESS (medium)
                void* p = (void*)buf.ptr;  // src: GUESS (medium)
                mod->ReadData(p, 0x200u);
                this->SetFormEditorID((const char*)p);
                break;
            }
            case 0x444E424F:  // 'OBND'
                this->LoadObjectBound(mod);
                break;
            case 0x4D414E43:  // 'CNAM'
            {
                unsigned uitempint /* name src: FO4_PDB */ = 0;  // name was: key (GUESS medium)
                mod->ReadData(&uitempint, 4u);
                if (*(unsigned char*)&mod->isBigEndian) {
                    uitempint = _byteswap_ulong(uitempint);
                }
                Opaque_14032a4a0_created* created = nullptr;  // src: GUESS (medium)
                Struct_14032a3e0* mgr = BSTSingletonImplicit_QInstance_2ac90();  // src: GUESS (low)
                unsigned hash;  // src: GUESS (low)
                BSCRC32_CRC_4Bytes(&hash, uitempint);
                ScatterEntry* table = (ScatterEntry*)mgr->buckets;  // src: GUESS (low)
                if (table) {
                    ScatterEntry* entry = &table[hash & (mgr->bucketCount - 1)];  // src: GUESS (low)
                    if (entry->next != nullptr) {
                        while (entry->key != uitempint) {
                            entry = entry->next;
                            if (entry == (ScatterEntry*)mgr->endMarker) {
                                goto not_found;
                            }
                        }
                        BSTDerivedCreator* fac = (BSTDerivedCreator*)entry->val;  // src: GUESS (low)
                        if (fac) {
                            created = (Opaque_14032a4a0_created*)fac->CreateImpl();
                        }
                    }
                }
            not_found:
                *(void**)&this->soundDescriptor = created;
                if (created) {
                    if (mod->NextChunk()) {
                        BGSSoundDescriptor* obj = this->soundDescriptor;  // src: GUESS (low)
                        obj->LoadSound(mod);
                    }
                    unsigned val = ((BGSSoundDescriptor*)this->soundDescriptor)->alternateSoundFormID;  // src: GUESS (medium)
                    if (val) {
                        unsigned idx = 0xFFFFFFFF;  // src: GUESS (low)
                        unsigned n = (g_BGSSoundDescriptorForm_InitItemImpl_BSTArrayBase);  // src: GUESS (low)
                        unsigned i = 0;  // src: GUESS (low)
                        if (n) {
                            unsigned* p = ((unsigned int*)g_BGSSoundDescriptorForm_InitItemImpl_BSTArrayHeapAllocator);  // src: GUESS (low)
                            do {
                                if (idx != 0xFFFFFFFF)
                                    break;
                                idx = i;
                                if (*p != val)
                                    idx = 0xFFFFFFFF;
                                ++i;
                                ++p;
                            } while (i < n);
                            if (idx != 0xFFFFFFFF)
                                break;
                        }
                        {
                            IAllocatorFunctor fn(&(*(unsigned**)&g_BGSSoundDescriptorForm_InitItemImpl_BSTArrayHeapAllocator));  // src: GUESS (low)
                            unsigned newIdx = BSTArrayBase_AddUninitialized(&(g_BGSSoundDescriptorForm_InitItemImpl_BSTArrayBase), &fn, g_BGSSoundDescriptorForm_Load_int, 4);  // src: GUESS (low)
                            if (newIdx != 0xFFFFFFFF) {
                                ((unsigned int*)g_BGSSoundDescriptorForm_InitItemImpl_BSTArrayHeapAllocator)[newIdx] = val;
                            }
                        }
                    }
                } else {
                    res = false;
                }
                break;
            }
            }
            if (!mod->NextChunk())
                break;
            sig = mod->GetCurrentSubRecordType();
        } while (sig);
    }
    return (unsigned int)(bool)(res);
}

// sub_14032a7a0  name: BGSSoundDescriptorForm::GetMaxAudibleDistance  // src: FO4_PDB (BGSSoundDescriptorForm::GetMaxAudibleDistance, Diaphora partial match (Local affinity, ratio 0.891), agrees with candidate rank 1)
// sub_14032a7a0: forwards to vfunc slot 6 of the sound object at +0x28; 0.0f when there is none
float BGSSoundDescriptorForm::GetMaxAudibleDistance() {
    SKD_FN(14032a7a0);
    BGSSoundDescriptor* obj = this->soundDescriptor;
    if (!obj)
        return 0.0f;
    typedef float (*fn_t)(void*);
    return obj->GetMaxAudibleDistance();
}

// sub_14032a7c0  name: BGSSoundDescriptorForm::SetFormEditorID  // src: COMMONLIB (vtable slot 0x33: bool SetFormEditorID(const char* a_str) override)
// sub_14032a7c0: forwards (a2, a1) to sub_140559ad0 with swapped args and returns true.
bool BGSSoundDescriptorForm::SetFormEditorID(const char* apEditorID /* name src: FO4_PDB */) {
    SKD_FN(14032a7c0);
    BGSAudio_RegisterSoundForm(apEditorID, this);
    return 1;
}

// sub_14032a800  name: BGSSoundDescriptorForm::DoAudibilityTest  // src: LE_MAP (?DoAudibilityTest@BGSSoundDescriptorForm@@MBE_NM@Z, matched by vtable slot 0x2 of BGSSoundDescriptorForm (+0x20))
// sub_14032a800: returns this->+8 non-null and its vfunc[+0x10]() result
bool BGSSoundDescriptorForm::DoAudibilityTest_14032a800(float distance) {
    SKD_FN(14032a800);
    // `this` is the BSISoundDescriptor sub-object at +0x20 (retail: BGSSoundDescriptorForm's vtable for BSISoundDescriptor, slot 0x2); the object is `outer`
    BGSSoundDescriptorForm* outer = reinterpret_cast<BGSSoundDescriptorForm*>(reinterpret_cast<char*>(this) - 0x20);
    BGSSoundDescriptor* child = outer->soundDescriptor;  // +8 holds a raw object pointer, class not in headers (src: GUESS (low))
    return child && ((bool (*)(void*, float))(*(BGSSoundDescriptor_vtbl**)child)->DoAudibilityTest)(child, distance);
}

// sub_14032a830  name: BGSSoundDescriptorForm::DoResolve  // src: COMMONLIB (vtable slot 0x1: virtual bool DoResolve(Resolution& a_resolution) = 0)
// sub_14032a830: if (this->+8) { r = vfn1(p); out->+0xC = this->-0xC dword; return r; } return 0;
char BGSSoundDescriptorForm::DoResolve(Struct_14032a830* resolution /* src: GUESS (medium) */) {
    SKD_FN(14032a830);
    BSISoundDescriptor* self /* src: GUESS (medium) */ = (BSISoundDescriptor*)(void*)this;
    // self is the BSISoundDescriptor sub-object at form+0x20 (offsets -0xC and +8 land on formID and soundDescriptor)
    BGSSoundDescriptorForm* form = (BGSSoundDescriptorForm*)((char*)self - 0x20);  // src: GUESS (medium)
    BGSSoundDescriptor* child = form->soundDescriptor;  // src: GUESS (medium)
    if (!child)
        return 0;
    char result = ((char (*)(void*, void*))(*(BGSSoundDescriptor_vtbl**)(child))->DoResolve)(child, resolution);  // src: GUESS (low)
    resolution->unk0C = form->formID;
    return result;
}

// sub_14032ab60  name: BGSSoundDescriptorForm::~BGSSoundDescriptorForm  // src: COMMONLIB (vtable slot 0x0: ~BGSSoundDescriptorForm() override)
// sub_14032ab60: BGSSoundDescriptorForm teardown; unregisters from sound table, base dtor, optional free (flags&1).
BGSSoundDescriptorForm* BGSSoundDescriptorForm::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14032ab60);
    unsigned descKey;  // src: GUESS (medium) sound type key read from the descriptor
    BGSSoundDescriptor* descriptor;  // src: GUESS (medium) the attached sound descriptor
    Struct_14032a3e0* table;  // src: GUESS (low) global sound registry
    char* buckets;  // src: GUESS (medium) hash bucket array
    Struct_14032a3e0_entry* node;  // src: GUESS (medium) current bucket node
    bool done;  // src: GUESS (low) loop end flag
    void* handler;  // src: GUESS (low) registered callback owner
    unsigned hash;  // src: GUESS (low) hash of descKey
    (*(void**)this) = BGSSoundDescriptorForm_vftable;
    (*(void**)&static_cast<BSISoundDescriptor&>(*this)) = BGSSoundDescriptorForm_vftable_BSISoundDescriptor;
    if (this->soundDescriptor) {
        descKey = (*(BGSSoundDescriptor_vtbl**)(this->soundDescriptor))->GetType(this->soundDescriptor);
        descriptor = this->soundDescriptor;
        table = BSTSingletonImplicit_QInstance_2ac90();
        BSCRC32_CRC_4Bytes(&hash, descKey);
        buckets = (char*)table->buckets;
        if (buckets) {
            node = &((Struct_14032a3e0_entry*)buckets)[((unsigned long long)(table->bucketCount - 1) & hash)];
            for (done = node->next == 0; !done; done = (char*)node == (char*)table->endMarker) {
                if (node->typeKey == descKey) {
                    handler = node->handler;
                    if (handler)
                        ((void (*)(void*, void*))(*(AutoRegisterCreator_vtbl**)handler)->Destroy)(handler, descriptor);  // class: RECORDED (receiver seen in the original game)
                    break;
                }
                node = (Struct_14032a3e0_entry*)node->next;
            }
        }
        this->soundDescriptor = 0;
    }
    (*(void**)&static_cast<BSISoundDescriptor&>(*this)) = BSISoundDescriptor_vftable;
    this->TESForm::Destruct();  // src: GUESS (low)
    if (flags & 1)
        operator_delete_sized(this, 0x30);
    return this;  // src: GUESS (low)
}

// sub_14032ac90  name: BSTSingletonImplicit<BSTFactoryManager<unsigned int,IBSTCreator<BGSSoundDescriptor>,8,BSTSingletonImplicit> >::QInstance  // src: LE_MAP (matched by reading the code, confidence: high: lazy static map from descriptor type to creator, used to create and destroy sound descriptors; LE map)
// One-time lazy init of a global table (TLS-slot guarded), returns &DAT_1431df9f0.
// static
Struct_14032a3e0* BGSSoundDescriptorForm::GetStaticTable() {
    SKD_FN(14032ac90);
    // Fast path: the per-thread TLS guard already reports this table as initialised.
    unsigned int slotIndex = g_tls_index;  // src: GUESS (medium) TLS slot index for this module
    ModuleTlsBlock** tlsBlocks = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) per-thread TLS block array
    Struct_14032ac90_tlsBlock* tlsBlock = (Struct_14032ac90_tlsBlock*)tlsBlocks[slotIndex];  // src: GUESS (medium) this thread's block for the module
    if (BGSSoundDescriptorForm_GetStaticTable_guard <= tlsBlock->initThreadEpoch)
        return (Struct_14032a3e0*)g_BGSSoundDescriptorForm_GetStaticTable_data;
    crt_Init_thread_header(&BGSSoundDescriptorForm_GetStaticTable_guard);
    if (BGSSoundDescriptorForm_GetStaticTable_guard != -1)
        return (Struct_14032a3e0*)g_BGSSoundDescriptorForm_GetStaticTable_data;
    crt_memset(BGSSoundDescriptorForm_GetStaticTable_static_data_2, 0, 0xe0);
    *(long long*)((Struct_14032ac90_DAT_1431df9f0*)g_BGSSoundDescriptorForm_GetStaticTable_data)->unk0C = 0;
    ((Struct_14032ac90_DAT_1431df9f0*)g_BGSSoundDescriptorForm_GetStaticTable_data)->freeCount = 0;
    ((Struct_14032ac90_DAT_1431df9f0*)g_BGSSoundDescriptorForm_GetStaticTable_data)->sentinel = BGSSoundDescriptorForm_GetStaticTable_static_data;
    *(long long*)BGSSoundDescriptorForm_GetStaticTable_static_ptr = 0;
    crt_atexit(sub_14174a220);
    crt_Init_thread_footer(&BGSSoundDescriptorForm_GetStaticTable_guard);
    return (Struct_14032a3e0*)g_BGSSoundDescriptorForm_GetStaticTable_data;
}

// sub_14032a7e0  name: BGSSoundDescriptorForm::GetDescriptorType  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x3b of BGSSoundDescriptorForm; the name our header has for it from CommonLib; LE: DoGetType)
void BGSSoundDescriptorForm::GetDescriptorType_14032a7e0() {
    SKD_FN(14032a7e0);
    this->soundDescriptor->GetType();
}
