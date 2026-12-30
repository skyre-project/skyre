// BGSAudio: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSAudio.h
#include "types/BGSAudio.h"
#include "engine_slots.h"
#include "types/BGSSoundDescriptorForm.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <math.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <string.h>
#include <stddef.h>
#include "polymorphic_object.h"
#include "types/TESForm.h"
#include "types/Struct_1401bb0c0.h"
#include "types/NiNode.h"
#include "types/BSFadeNode.h"
#include "types/Struct_140ec9c20.h"
#include "types/TESSound.h"
#include "types/TESObjectREFR.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
// Opaque_140559c60_h: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140559c60_h;
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" float* BSAudioManager_GetListenerPosition(void*);  // 140cccf30
namespace {
// Struct_1405596c0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405596c0_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405596c0_entry_2) == 0x10, "Struct_1405596c0_entry_2 layout");
}
namespace {
// Struct_1405596c0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405596c0_entry {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405596c0_entry) == 0x18, "Struct_1405596c0_entry layout");
}
extern "C" void BSTScatterTableKernel_NoOpFunctor_c8150(void*, void*);  // 1401c8150
extern "C" void* DAT_143204888;
extern "C" void* DAT_1420b3c80;
extern "C" unsigned DAT_1420b3c64;
extern "C" unsigned DAT_1420b3c68;
extern "C" unsigned DAT_1420b3c6c;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" long long FormToSoundDescriptor_BGSSoundDescriptorForm(TESForm* p, long long outPtr);  // 140559d00
struct Opaque_140559790_extra;
extern "C" TESForm* BGSAudio_FindSoundForm(Struct_1401bb0c0* p);  // 140559b30
struct BSAudioManager;
struct BSISoundDescriptor;
struct NiAVObject;
struct Rec {
    int id;
    char flag;
    int n;
};
extern "C" bool BSAudioManager_GetSoundHandle(BSAudioManager* q, void* out, const BSISoundDescriptor* obj, unsigned int flags);  // 140ccb320
extern "C" bool BSSoundHandle_SetPosition_c99c0(void* p, float x, float y, float z);  // 140cc99c0
extern "C" void BSSoundHandle_SetObjectToFollow(void* p, NiAVObject* q);  // 140cc9bb0
extern "C" bool BSSoundHandle_Play(void* p);  // 140cc95d0
// Opaque_140559970_audioManager: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140559970_audioManager;
extern "C" void BSAudioManager_GetSoundHandleByFile(BSAudioManager*, void*, void*, int, int, void*);  // 140ccb170
extern "C" char* BSResource_PrepareName(void* dst, unsigned long long size, const char* a, const void* b);  // 140ecdeb0
extern "C" void* BSResource_ID_ctor(void* self, const void* arg);  // 140ed3e80
struct TESForm;
namespace {
// Struct_140559a10_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140559a10_ref {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_140559a10_ref) == 0x38, "Struct_140559a10_ref layout");
}
extern "C" char DAT_1420b3c60[];
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* name, int a);  // 140ce2240
extern "C" bool BSTHashMap_Insert_e73b0(void* map, void* key, void* val, void* out);  // 1401e73b0
namespace {
// Struct_140559b30_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140559b30_node {
    int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* soundForm;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140559b30_node) == 0x18, "Struct_140559b30_node layout");
}
extern "C" void BSCRC32_CRC_4Bytes(unsigned*, int);  // 140ce2570
extern "C" char* DAT_1420b3c70;

// sub_140559c60  name: BGSAudio::SoundDistanceTest  // src: LE_MAP (?SoundDistanceTest@BGSAudio@@YA_NQBVBGSSoundDescriptorForm@@ABVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.5, gap 6.7)
// static
bool BGSAudio::SoundDistanceTest(BGSSoundDescriptorForm* self, float* pos /* src: GUESS (medium) */) {
    SKD_FN(140559c60);
    if (self != 0) {
        float tol = self->GetMaxAudibleDistance();  // src: GUESS (medium) tolerance read from self
        Opaque_140559c60_h* h = (Opaque_140559c60_h*)((void* (*)())BSAudioManager_GetSingleton_ca610)();  // src: GUESS (medium) BSAudioManager singleton handle
        float* refPoint = BSAudioManager_GetListenerPosition(h);  // src: GUESS (low) reference point xyz for the singleton
        if (fabsf(pos[0] - refPoint[0]) < tol && fabsf(pos[1] - refPoint[1]) < tol && fabsf(pos[2] - refPoint[2]) < tol) return true;
    }
    return false;
}

// sub_1405596c0  name: BGSAudio::KillSDM  // src: FO4_PDB (?KillSDM@BGSAudio@@YAXXZ, matched within its source file (tools: small pool), confidence: medium: score 13.3, gap 11.6)
// Teardown: release global object, clear 0x18-byte table entries via sub_1401c8150, publish count.
// static
void BGSAudio::KillSDM() {
    SKD_FN(1405596c0);
    void* obj = g_pLooseAudioRegistrar;  // src: GUESS (low)
    if (obj) {
        ((PolymorphicObject*)obj)->DeletingDtor(0);
        g_pLooseAudioRegistrar = 0;
    }
    Struct_1405596c0_entry* entry = (Struct_1405596c0_entry*)g_BGSAudio_ptr;  // src: GUESS (medium)
    unsigned count;  // src: GUESS (medium)
    if (entry) {
        count = g_BGSAudio_int;
        if (count) {
            do {
                --count;
                // Only entries with a non-null owner at +0x10 need cleanup.
                if (entry->next) {
                    ((void (*)(void*, void*))&BSTScatterTableKernel_NoOpFunctor_c8150)(entry, ((Struct_1405596c0_entry_2*)entry)->unk08);
                    entry->next = 0;
                }
                ++entry;
            } while (count);
            count = g_BGSAudio_int;
        }
    } else {
        count = 0;
        g_BGSAudio_int = 0;
    }
    g_InitStaticBucketTable_int = count;
    g_InitStaticBucketTable_int_2 = count;
}

// sub_140559760  name: BGSAudio::ResolveSoundID  // src: FO4_PDB (order: between 140559570 and 140559790; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 30, here 30)
// Wrapper: resolves key a1 via sub_1401e5860, then tail-calls sub_140559d00(result, a2).
// static
long long BGSAudio::ResolveSoundID(unsigned int formID /* src: GUESS (medium) */, void** context /* src: GUESS (low) */) {
    SKD_FN(140559760);
    TESForm* form = TESForm_GetFormByNumericID(formID);  // src: GUESS (medium)
    return FormToSoundDescriptor_BGSSoundDescriptorForm(form, (long long)context);
}

// sub_140559790  name: BGSAudio::ResolveSoundName  // src: FO4_PDB (order: between 140559570 and 1405598c0; same size, bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 30, here 30)
// sub_140559790: forwards a2 through sub_140559b30(a1), then tail-calls sub_140559d00(result, a2)
// static
void* BGSAudio::ResolveSoundName(Struct_1401bb0c0* source /* src: GUESS (low) */, void* extra__p) {
    SKD_FN(140559790);
    Opaque_140559790_extra* extra /* src: GUESS (low) */ = (Opaque_140559790_extra*)extra__p;
    TESForm* converted = BGSAudio_FindSoundForm(source);  // src: GUESS (low)
    return ((void* (*)(TESForm* a, void* b))FormToSoundDescriptor_BGSSoundDescriptorForm)(converted, extra);
}

// sub_1405598c0  name: BGSAudio::PlayOneShot  // src: LE_MAP (?PlayOneShot@BGSAudio@@YAXPBVBGSSoundDescriptorForm@@IPBVNiPoint3@@PAVNiAVObject@@@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Run a query record against the object at obj+0x20 with optional float vector (pos) and extra (extra) setup.
// static
void BGSAudio::PlayOneShot(BGSSoundDescriptorForm* self /* src: GUESS (low) */, unsigned flags /* src: GUESS (medium) */, float* pos /* src: GUESS (medium) */, BSFadeNode* extra /* src: GUESS (medium) */) {
    SKD_FN(1405598c0);
    if (self) {
        Rec query;  // src: GUESS (medium)
        query.id = -1;
        query.flag = 0;
        query.n = 0;
        BSAudioManager_GetSoundHandle((BSAudioManager*)((void* (*)(void* a1, unsigned a2))BSAudioManager_GetSingleton_ca610)(self, flags), &query, &static_cast<BSISoundDescriptor&>(*self), flags | 0x10);
        if (pos)
            BSSoundHandle_SetPosition_c99c0(&query, pos[0], pos[1], pos[2]);
        if (extra)
            BSSoundHandle_SetObjectToFollow(&query, extra);
        BSSoundHandle_Play(&query);
    }
}

// sub_140559970  name: BGSAudio::PlayOneShot  // src: FO4_PDB (order: between 1405598c0 and 140559ad0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 151, here 154)
// Builds "sound\\" path from Source into a 264-byte buffer, calls ccb170 with flags a2|0x10, returns cc95d0 result.
// static
bool BGSAudio::PlayOneShot_140559970(char* Source /* src: GUESS (medium) */, int flags /* src: GUESS (medium) */) {
    SKD_FN(140559970);
    // splitlocal_fix: retail stack record rsp+0x30..0x35 {soundHandle +0x0, handleFlag +0x4} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v7[0x0 + 0x10];  // src: GUESS (low)
    using slf_v7_t0 = int;
    slf_v7_t0& soundHandle = *reinterpret_cast<slf_v7_t0*>(slf_v7 + 0x0 + 0x0);  // src: GUESS (medium)
    static_assert(sizeof(slf_v7_t0) <= 0x4, "splitlocal_fix: soundHandle overruns its retail slot");
    using slf_v7_t1 = unsigned char;
    slf_v7_t1& handleFlag = *reinterpret_cast<slf_v7_t1*>(slf_v7 + 0x0 + 0x4);  // src: GUESS (low)
    static_assert(sizeof(slf_v7_t1) <= 0x1, "splitlocal_fix: handleFlag overruns its retail slot");
    soundHandle = -1;
    handleFlag = 0;
    int& handleState = *reinterpret_cast<int*>(slf_v7 + 0x8);  // recneighbour: retail BSSoundHandle state field (+0x8) of the record, was a separate local  // src: GUESS (low)
    handleState = 0;
    char soundName[16];  // src: GUESS (medium)
    char Destination[264];  // src: GUESS (low) (scratch buffer for the joined path)
    char* soundPath = BSResource_PrepareName(Destination, 0x104, Source, "sound\\");  // src: GUESS (medium)
    BSResource_ID_ctor(soundName, soundPath);
    Opaque_140559970_audioManager* audioManager = (Opaque_140559970_audioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium) (BSAudioManager::GetSingleton)
    ((void (*)(char*, int*, void*, int, int, char*))BSAudioManager_GetSoundHandleByFile)((char*)audioManager, &soundHandle, soundName, flags | 0x10, 0x80, Source);
    return BSSoundHandle_Play(&soundHandle);
}

// sub_140559a10  name: BGSAudio::GetSoundDescriptor  // src: FO4_PDB (order: between 140559970 and 140559a70; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 72, here 76)
// Resolves a form key via sub_1401e5860; returns the object (or its +0x30 slot after an optional virtual call) for type tags 0x0F/0x80.
// static
BGSSoundDescriptorForm* BGSAudio::GetSoundDescriptor(unsigned formKey /* src: GUESS (medium) */) {
    SKD_FN(140559a10);
    TESForm* ref = ((TESForm * (*)(unsigned int key)) TESForm_GetFormByNumericID)(formKey);  // src: GUESS (medium) (resolved form, cast to refr for vtbl use)
    BGSSoundDescriptorForm* resolved = 0;  // src: GUESS (high) (default return when the lookup finds nothing)
    if (ref) {
        uint8_t formType = ref->formType;
        if (formType == 0xF) {
            // Init the item lazily on first use (formFlags bit 3 marks it done).
            if (!((unsigned char)(ref->formFlags >> 3) & 1))
                ((TESObjectREFR*)ref)->InitItemImpl();
            return (BGSSoundDescriptorForm*)((*(void**)&((TESSound*)ref)->descriptor));
        } else if (formType == 0x80) {
            return (BGSSoundDescriptorForm*)ref;
        }
    }
    return resolved;  // src: GUESS (low)
}

// sub_140559a70  name: BGSAudio::GetSoundDescriptor  // src: FO4_PDB (order: between 140559970 and 140559ad0; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 72, here 76)
// sub_140559a70 -- p = sub_140559b30(); if p: kind (p+0x1a)==0xf -> ensure resolved (flag bit3 of p->+0x10, else vfn[0x13](p)), return p->+0x30; kind==0x80 -> return p; else 0. (src: GUESS (low))
// static
BGSSoundDescriptorForm* BGSAudio::GetSoundDescriptor_140559a70(Struct_1401bb0c0* ref /* src: GUESS (low) */) {
    SKD_FN(140559a70);
    TESForm* baseForm = ((TESForm * (*)(void*)) BGSAudio_FindSoundForm)(ref);  // src: GUESS (medium)
    TESForm* resolved = nullptr;  // src: GUESS (high)
    if (baseForm != nullptr) {
        // kind 0x0F: lazily resolve the form (flag bit 3 of +0x10), then return its cached +0x30 pointer
        if (baseForm->formType == 0x0F) {
            if (((baseForm->formFlags >> 3) & 1) == 0) baseForm->InitItemImpl();
            return (BGSSoundDescriptorForm*)((*(void**)&((TESSound*)baseForm)->descriptor));
        }
        // kind 0x80: the form is usable as-is
        if (baseForm->formType == 0x80) resolved = baseForm;
    }
    return (BGSSoundDescriptorForm*)resolved;  // src: GUESS (low)
}

// sub_140559ad0  name: BGSAudio::RegisterSoundForm  // src: FO4_PDB (BGSAudio::RegisterSoundForm, grow rv6 G1)
// sub_140559ad0 -- sound editor-id -> form static hash-map insert: hash the name (string hash
// sub_140ce2240) and insert {hash -> form} into the static map at DAT_1420b3c60.
// static
void BGSAudio::RegisterSoundForm(const char* name /* src: GUESS (high) */, TESSound* form /* src: GUESS (medium) */) {
    SKD_FN(140559ad0);
    if (!name) return;
    unsigned hash = 0;  // src: GUESS (high) (output of string hash)
    void* out;  // src: GUESS (low) (out slot for map insert, unused)
    if (form) {
        BSCRC32_GenerateCRC_e2240(&hash, name, 1);
        BSTHashMap_Insert_e73b0(g_BGSAudio_RegisterSoundForm_data, &hash, &((void*)form), &out);
    }
}

// sub_140559b30  name: BGSAudio::FindSoundForm  // src: FO4_PDB (order: between 140559ad0 and 140559da0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 167, here 133)
// sub_140559b30 -- id -> object via global hash table (bucket stride 0x18, chained, sentinel DAT_1420b3c70)
// static
TESForm* BGSAudio::FindSoundForm(Struct_1401bb0c0* editorId /* src: GUESS (medium) */) {
    SKD_FN(140559b30);
    int key = 0;  // src: GUESS (medium) -- hashed lookup key derived from editorId
    if (editorId) {
        unsigned hash;  // src: GUESS (medium) -- hash of key, used to pick the bucket
        BSCRC32_GenerateCRC_e2240(&key, (const char*)editorId, 1);
        BSCRC32_CRC_4Bytes(&hash, key);
        if ((*(char**)&g_BGSAudio_ptr)) {
            u64 bucket = (g_BGSAudio_int - 1u) & hash;  // src: GUESS (high) -- mask by table size [retyped bucket -> u64: GUESS (confidence: low), read off the code]
            Struct_140559b30_node* node = &((Struct_140559b30_node*)(*(char**)&g_BGSAudio_ptr))[bucket];  // src: GUESS (medium) -- bucket node
            if (node->next != 0) {
                // walk the chain until the sentinel node
                do {
                    if (node->key == key) return (TESForm*)(node->soundForm);
                    node = (Struct_140559b30_node*)node->next;
                } while ((char*)node != g_BGSAudio_FindSoundForm_ptr);
            }
        }
    }
    return nullptr;
}
