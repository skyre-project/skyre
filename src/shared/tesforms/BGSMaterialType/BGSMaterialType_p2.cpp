// BGSMaterialType: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSMaterialType.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSMaterialType.cpp.
#include "types/TESForm.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/BGSMaterialType.h"
#include "types/TESFile.h"
#include "form_create_load_mem_field.h"
#include "global_names.h"  // global names
#include "skd_ints.h"

namespace {
// Struct_140322130_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140322130_entry {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long materialType;           // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140322130_entry) == 0x18, "Struct_140322130_entry layout");
}

namespace {
// Struct_140322130_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140322130_next {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140322130_next) == 0x18, "Struct_140322130_next layout");
}

namespace {
// Struct_140322130_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140322130_prev {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140322130_prev) == 0x18, "Struct_140322130_prev layout");
}
struct Opaque_1403222c0_materialIdHandle;

// Opaque_1403222c0_editorIdBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403222c0_editorIdBuf;

extern "C" char DAT_1418329c0[];
extern "C" char* DAT_14207e2b8;
extern "C" unsigned DAT_14207e29c;
extern "C" unsigned DAT_14207e2a0;
extern "C" char* DAT_14207e2a8;
extern "C" void TESForm_ClearData(void* self);  // 1401e36b0
struct BSStringPool__Entry;
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* s);  // 140eb0f90
extern "C" void BSFixedString_MoveAssign(void* dst, void* src);  // 140eb1250
extern "C" void BSCRC32_GenerateCRC_e2240(void* out, void* name, int flag);  // 140ce2240
namespace {
struct FixedStr {
    void* h;  // src: GUESS (medium)
    __forceinline FixedStr(const char* s) { BSFixedString_ctor_b0f90(&h, s); }
    __forceinline ~FixedStr() { BSFixedString_Release((clib::BSFixedString*)&h); }
};
static __forceinline void rd32(char* file /* src: GUESS (high) */, void* dst /* src: GUESS (high) */) {
    TESFile_ReadData(file, dst, 4);
    if ((char)((TESFile*)file)->isBigEndian) *(unsigned*)dst = _byteswap_ulong(*(unsigned*)dst);
}
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void BSTHashMap_u32_u64_Insert(void* a, void* b, void* c, void* d);  // 1403228d0
extern "C" char DAT_14207e298[];
namespace {
extern "C" __declspec(thread) unsigned tls_memContext;

struct TagScope_1403225d0 {
    unsigned* slot;
    unsigned old;
    TagScope_1403225d0(unsigned v) {
        slot = &tls_memContext;
        old = *slot;
        *slot = v;
    }
    ~TagScope_1403225d0() { *slot = old; }
};
}
extern "C" long long DAT_1420cee50;
// Opaque_1403227e0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403227e0_key;
extern "C" extern __declspec(thread) int _Init_thread_epoch;
extern "C" void __cdecl _Init_thread_header(int* guard);
extern "C" void __cdecl _Init_thread_footer(int* guard);
extern "C" int __cdecl atexit(void(__cdecl*)(void));
extern "C" void dtor_14173dc40(void);
extern "C" void BSFixedString_assign_b11e0(void* out, void* str);
extern "C" extern char DAT_14219e540[];
extern "C" extern int DAT_14219e548;
extern "C" extern char DAT_141b58020[];

// sub_140322130  name: BGSMaterialType::~BGSMaterialType  // src: FO4_PDB (order: between 1403220d0 and 140322250; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 230, here 273)
// BGSMaterialType teardown: reset vtable, unlink form-id entry from hash table, run member/base cleanup.
void BGSMaterialType::Destruct() {
    SKD_FN(140322130);
    unsigned materialKey;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    Struct_140322130_entry* entry;  // src: GUESS (medium)
    Struct_140322130_prev* prev;  // src: GUESS (medium)
    Struct_140322130_next* next;  // src: GUESS (medium)
    *(void**)this = BGSMaterialType_vftable;
    materialKey = this->materialID;
    BSCRC32_CRC_4Bytes(&hash, materialKey);
    if (g_BGSMaterialType_ptr_2) {
        unsigned long long bucket = (unsigned long long)(g_BGSMaterialType_int - 1) & hash;  // src: GUESS (low)
        entry = (Struct_140322130_entry*)(g_BGSMaterialType_ptr_2 + (bucket + bucket * 2) * 8);
        if (entry->next) {
            prev = 0;
            while (entry->key != materialKey) {
                prev = (Struct_140322130_prev*)entry;
                entry = (Struct_140322130_entry*)entry->next;
                if ((char*)entry == g_BGSMaterialType_ptr)
                    goto L16;
            }
            next = (Struct_140322130_next*)entry->next;
            if ((char*)next == g_BGSMaterialType_ptr) {
                if (prev)
                    prev->next = g_BGSMaterialType_ptr;
                entry->next = 0;
            } else {
                entry->next = 0;
                if (next) {
                    *(__m128i*)entry = *(__m128i*)next;
                    entry->next = next->next;
                } else {
                    *(unsigned long long*)entry = 0;
                    entry->materialType = 0;
                    entry->next = 0;
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                }
                next->next = 0;
            }
            ++g_BGSMaterialType_count;
        }
    }
L16:
    TESForm_ClearData(this);
    BSFixedString_Release(&this->materialName);
    this->TESForm::Destruct();
}

// sub_1403222c0  name: BGSMaterialType::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_1403222c0 -- BGSMaterialType::Load (form vtbl[6]). Under alloc tag 0x65: header, then subrecords
// VMAD, OBND, EDID (scrap buffer -> SetEditorID), PNAM (u32 -> +0x20, parent), MNAM (path, 0x104 bytes ->
// BSFixedString at +0x28, plus the interned id at +0x30), CNAM (3 x u32 at +0x34, swapped for big-endian),
// BNAM (u32 at +0x40), FNAM (u32 flags at +0x44), HNAM (u32 -> +0x48). Always returns true.
bool BGSMaterialType::Load(TESFile* mod /* src: GUESS (high) */) {
    SKD_FN(1403222c0);
    TagScope outer(0x65);  // src: GUESS (medium)
    TESForm_LoadForm(this, mod);
    int subrecordTag = mod->GetCurrentSubRecordType();  // src: GUESS (medium)
    if (subrecordTag != 0) {
        do {
            switch (subrecordTag) {
            case 0x44414d56:  // VMAD
                this->LoadVMData(mod);
                break;
            case 0x44494445: {  // EDID
                TagScope scope(0x65);  // src: GUESS (low)
                ScrapBuf buf(mod->actualChunkSize, 8);  // src: GUESS (medium)
                Opaque_1403222c0_editorIdBuf* editorIdBuf = (Opaque_1403222c0_editorIdBuf*)buf.p;  // src: GUESS (medium)
                mod->ReadData(editorIdBuf, 0x200);
                this->SetFormEditorID((const char*)editorIdBuf);
                break;
            }
            case 0x444e424f:  // OBND
                this->LoadObjectBound(mod);
                break;
            case 0x4d414e50: {  // PNAM
                unsigned parentFormId = 0;  // src: GUESS (medium)
                rd32((char*)mod, &parentFormId);
                *(unsigned long long*)&this->parentType = parentFormId;
                break;
            }
            case 0x4d414e4d: {  // MNAM
                char path[0x104];  // src: GUESS (high)
                mod->ReadData(path, 0x104);
                {
                    FixedStr s(path);  // src: GUESS (low)
                    BSFixedString_MoveAssign(&this->materialName, &s.h);
                }
                Opaque_1403222c0_materialIdHandle* materialIdHandle = (Opaque_1403222c0_materialIdHandle*)this->materialName.data;  // src: GUESS (medium)
                if (materialIdHandle)
                    BSCRC32_GenerateCRC_e2240(&this->materialID, materialIdHandle, 1);
                else
                    this->materialID = 0;
                break;
            }
            case 0x4d414e43:  // CNAM
                mod->ReadData(&this->materialColor, 0xc);
                if (*(char*)&mod->isBigEndian) {
                    *(unsigned int*)&this->materialColor.red = _byteswap_ulong((*(unsigned*)&this->materialColor.red));
                    *(unsigned int*)&this->materialColor.green = _byteswap_ulong((*(unsigned*)&this->materialColor.green));
                    *(unsigned int*)&this->materialColor.blue = _byteswap_ulong((*(unsigned*)&this->materialColor.blue));
                }
                break;
            case 0x4d414e42:  // BNAM
                mod->ReadData(&this->buoyancy, 4);
                if (*(char*)&mod->isBigEndian) *(unsigned int*)&this->buoyancy = _byteswap_ulong((*(unsigned*)&this->buoyancy));
                break;
            case 0x4d414e46:  // FNAM
                mod->ReadData(&this->flags, 4);
                if (*(char*)&mod->isBigEndian) this->flags = _byteswap_ulong(this->flags);
                break;
            case 0x4d414e48: {  // HNAM
                unsigned havokImpactId = 0;  // src: GUESS (medium)
                rd32((char*)mod, &havokImpactId);
                *(unsigned long long*)&this->havokImpactDataSet = havokImpactId;
                break;
            }
            }
        } while (mod->NextChunk() && (subrecordTag = mod->GetCurrentSubRecordType()) != 0);
    }
    return true;
}

// sub_1403225d0  name: BGSMaterialType::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_1403225d0: TLS-tag scoped fixup of cached pointers at +0x20/+0x48 (type 0x63/0x65 checks), then notify.
unsigned int BGSMaterialType::InitItemImpl_1403225d0() {
    SKD_FN(1403225d0);
    TagScope_1403225d0 tag(0x65);  // src: GUESS (medium) scopes the TLS fixup tag
    unsigned flags = this->formFlags;  // src: GUESS (medium) low bits gate the fixup
    unsigned int retVal = flags >> 3;  // src: GUESS (low)
    if ((retVal & 1) == 0) {
        if (this->parentType) {
            unsigned parentFormID = (long long)this->parentType;  // src: GUESS (medium)
            TESFile* parentOwnerFile = TESForm_GetFile(this, -1);  // src: GUESS (medium)
            TESForm_AddCompileIndex(&parentFormID, parentOwnerFile);
            TESForm* cachedParent = TESForm_GetFormByNumericID(parentFormID);  // src: GUESS (medium)
            if (cachedParent && cachedParent->formType == 0x63)
                *(void**)&this->parentType = cachedParent;
            else
                this->parentType = nullptr;
        }
        if (this->havokImpactDataSet) {
            unsigned impactFormID = (long long)this->havokImpactDataSet;  // src: GUESS (medium)
            TESFile* impactOwnerFile = TESForm_GetFile(this, -1);  // src: GUESS (medium)
            TESForm_AddCompileIndex(&impactFormID, impactOwnerFile);
            TESForm* cachedImpactSet = TESForm_GetFormByNumericID(impactFormID);  // src: GUESS (medium)
            if (cachedImpactSet && cachedImpactSet->formType == 0x65)
                *(void**)&this->havokImpactDataSet = cachedImpactSet;
            else
                this->havokImpactDataSet = nullptr;
        }
        BGSMaterialType* selfAddr = this;  // src: GUESS (high) passed by address to notify
        int materialIDValue = this->materialID;  // src: GUESS (medium) MATERIAL_ID at +0x30
        unsigned notifyFlags = 0;  // src: GUESS (low)
        BSTHashMap_u32_u64_Insert(BGSMaterialType_MaterialIDMap, &materialIDValue, &selfAddr, &notifyFlags);
        retVal = ((unsigned int (*)(char* a, char* b))TESForm_SetInitialized)((char*)this, (char*)1);  // src: GUESS (low)
    }
    return retVal;  // src: GUESS (low)
}

// sub_140322780  name: BGSMaterialType::GetColorByMaterial  // src: FO4_PDB (order: between 1403225d0 and 1403230f0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 35, here 35)
// static
void* BGSMaterialType::GetColorByMaterial(s64 key /* src: GUESS (medium) */) {
    SKD_FN(140322780);
    BGSMaterialType* material = BGSMaterialType::GetMaterialType((int)key);  // src: GUESS (medium)
    if (material)
        return &material->materialColor;
    return &NiColor_WHITE;
}

// sub_1403227b0  name: BGSMaterialType::GetIsStairs  // src: FO4_PDB (order: between 1403225d0 and 1403230f0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 30, here 30)
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
// static
unsigned int BGSMaterialType::GetIsStairs(s64 key /* src: GUESS (medium) */) {
    SKD_FN(1403227b0);
    BGSMaterialType* material = BGSMaterialType::GetMaterialType(key);  // src: GUESS (medium)
    if (material)
        // byte read at +0x44: the low byte of material->flags, kept as a byte access to match the code
        return (unsigned int)(unsigned char)((char)(*((unsigned char*)&material->flags) & 1));
    return 0;
}

// sub_1403227e0  name: BGSMaterialType::GetMaterialName  // src: GUESS (confidence: medium) (looks up key via GetMaterialType, copies name at entry+0x28 into out BSFixedString, else empty strin)
// sub_1403227e0 -- look a1 up via sub_1403226f0; on a hit pass the name at entry+0x28 to sub_140eb11e0(a2, name), (src: GUESS (low))
// otherwise pass a function-local static empty string (DAT_14219e540, guard DAT_14219e548, built from "" and
// destroyed at exit by dtor_14173dc40). Returns whether the lookup hit.
bool BGSMaterialType::GetMaterialName(void* outName /* src: GUESS (medium) */) {
    SKD_FN(1403227e0);
    Opaque_1403227e0_key* key /* src: GUESS (low) */ = (Opaque_1403227e0_key*)this;
    BGSMaterialType* entry = BGSMaterialType::GetMaterialType((int)key);  // material lookup result; materialName sits at +0x28 (src: GUESS (low))
    void* name;  // name source for the copy: material name or shared empty string (src: GUESS (medium))
    if (entry) {
        name = &entry->materialName;
    } else {
        name = PathFollowerStatePlayIdle_LoadGame_static_BSFixedString;  // shared empty string, initialised once
        if (PathFollowerStatePlayIdle_LoadGame_guard > _Init_thread_epoch) {
            _Init_thread_header(&PathFollowerStatePlayIdle_LoadGame_guard);
            if (PathFollowerStatePlayIdle_LoadGame_guard == -1) {
                try {
                    ((void (*)(void* str, const char* text))BSFixedString_ctor_b0f90)(PathFollowerStatePlayIdle_LoadGame_static_BSFixedString, str_Empty_19);
                    atexit(dtor_14173dc40);
                } catch (...) {
                    throw;
                }
                _Init_thread_footer(&PathFollowerStatePlayIdle_LoadGame_guard);
            }
        }
    }
    BSFixedString_assign_b11e0(outName, name);
    return entry != 0;
}
