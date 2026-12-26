// TESWeather: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESWeather.h
#include "types/MemoryManager.h"
#include "types/BaseFormComponent.h"
#include "types/TESForm.h"
#include "types/TESWeather.h"
#include "types/TESModel.h"
#include <string.h>
#include "types/TESFile.h"
#include <intrin.h>
#include <stdint.h>
#include "types/Struct_140307d00.h"
#include "skd_ints.h"
#include <stddef.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140308290_directionalAmbientLightingColors_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140308290_directionalAmbientLightingColors_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_140308290_newEntry: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140308290_newEntry {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
}

namespace {
// Struct_140308290_this_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140308290_this_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140308290_this_el) == 0x10, "Struct_140308290_this_el layout");
}

namespace {
// Struct_140307dc0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140307dc0_this {
    unsigned char _pad_0[0x260];
    unsigned char unk260[0x200];        // 260  src: SHAPE (embedded object: address only)
    unsigned int unk460;                // 460
};
static_assert(sizeof(Struct_140307dc0_this) == 0x464, "Struct_140307dc0_this layout");
}

namespace {
// Struct_1403081f0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403081f0_this {
    unsigned char _pad_0[0x260];
    unsigned char unk260[0x8];  // 260  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403081f0_this) == 0x268, "Struct_1403081f0_this layout");
}

namespace {
// Struct_140308250_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140308250_this {
    unsigned char _pad_0[0x460];
    unsigned char unk460[0x8];  // 460  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140308250_this) == 0x468, "Struct_140308250_this layout");
}

namespace {
// Struct_140308290_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140308290_this {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x200];         // 60  src: SHAPE (embedded object: address only)
    unsigned char unk260[0x200];        // 260  src: SHAPE (embedded object: address only)
    unsigned char unk460[0x8];          // 460  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140308290_this) == 0x468, "Struct_140308290_this layout");
}

namespace {
// Struct_140309230_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140309230_this {
    unsigned char _pad_0[0x248];
    unsigned long long unk248;          // 248
    unsigned long long unk250;          // 250
    unsigned long long unk258;          // 258
    unsigned char unk260[0x208];        // 260  src: SHAPE (embedded object: address only)
    unsigned int unk468;                // 468
    unsigned char _pad_46C[0x4];
};
static_assert(sizeof(Struct_140309230_this) == 0x470, "Struct_140309230_this layout");
}

namespace {
// Struct_140309420_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140309420_vftable {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140309420_vftable) == 0x18, "Struct_140309420_vftable layout");
}

namespace {
// Struct_140309420_pending: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140309420_pending {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140309420_pending) == 0x10, "Struct_140309420_pending layout");
}
// Opaque_140309f90_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140309f90_ctx;

// Opaque_140309420_pendingNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140309420_pendingNode;

namespace {
// Struct_140308290_listHead: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140308290_listHead {
    void* unk00;                        // 00
    Struct_140308290_listHead* unk08;   // 08
};
static_assert(sizeof(Struct_140308290_listHead) == 0x10, "Struct_140308290_listHead layout");
}
extern "C" TESModel* TESModel_ctor(void* self);  // 1401ea8e0
extern "C" void* LightingColors_Init(char* a);  // 140203e90
extern "C" void* TESTexture1024_ctor(void* self);  // 140309b20
extern "C" void TESTexture_dtor_09c90(void* self);  // 140309c90
extern "C" void* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count,
                                            void* (*ctor)(void*), void (*dtor)(void*));
extern "C" char vtbl_14182b228[];
extern "C" {
void TESForm_LoadForm(char* a, char* b);
unsigned TESForm_SetInitialized(char* a, char* b);
void TESTexture_LoadTextureChunk(void* self, char* rec);
char TESFile_ReadEndianSwappedBlock32(unsigned* a1, char* a2);
long long TESFile_ReadUInt32_46260(char* file, unsigned* out);
void TESModel_LoadModelChunk(void* self, char* rec);
unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);
void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);
void* TESFileChunkBuffer_ctor(void* self, char* rec);
void TESFileChunkBuffer_dtor(void* p);
void* MemoryManager_Allocate_0b9f0(unsigned long long size);
struct MemoryManager;
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);

extern int DAT_14369ac98;
extern MemoryManager DAT_14369a810;
extern char vtbl_1417e16e8[];
extern char vtbl_1417e1408[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
}
namespace {

struct Holder {  // stream-chunk reader built by sub_1401ceac0
    char* begin;
    char* cur;
    unsigned long long cap;
    char owns;
    char flag;
};

struct AllocFunctor {
    void* vtbl;
    void* holder;
};

inline unsigned Bswap(unsigned v) { return _byteswap_ulong(v); }

inline void SwapDwords(char* p, unsigned n) {
    unsigned* d = (unsigned*)p;
    for (unsigned i = 0; i < n; ++i)
        d[i] = Bswap(d[i]);
}

}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESObjectSTAT_SetIsSkyObject(char* a, char* b);  // 1402878f0
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void* RTDynamicCast_a97da(void* ptr, long vfDelta, void* srcType, void* dstType, int isReference);  // 1415a97da
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dc188[];
extern "C" char desc_1420de1a8[];
extern "C" char desc_1420df6e0[];
extern "C" char desc_1420e2b28[];
extern "C" char desc_1420e2ca0[];
extern "C" unsigned char DAT_1421a3788;
namespace {
__forceinline void ReportBadForm(char* self) {
    if (!g_BGSBipedModelList_ResolveListFormRef_flag) {
        g_BGSBipedModelList_ResolveListFormRef_flag = 1;
        ((TESForm*)self)->GetFormEditorID();  // class: GUESS (confidence: medium) (read, not recorded)
        g_BGSBipedModelList_ResolveListFormRef_flag = 0;
    }
}
}
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" void TESForm_ClearData();  // 1401e36b0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void sub_140309f90(Struct_140307d00* head, int visit, Opaque_140309f90_ctx* ctx);
struct TESForm;
struct TESModel;
typedef void (*NodeFn)(void*, void*);
extern "C" void* TESForm_dtor_e3350(TESForm* self);  // 1401e3350
extern "C" void TESModel_dtor_ea9e0(TESModel* self);  // 1401ea9e0
extern "C" long long* FreeSimpleListNodes(void* a1);  // 140309b50
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
// 1415a7e5c
namespace {

struct TESFormBase {
    void* vtbl;
    char pad[0x18];
    __forceinline ~TESFormBase() {
        TESForm_dtor_e3350((TESForm*)&vtbl);
    }
};

struct WeatherTex {
    void** vtbl;
    void* str;
    ~WeatherTex() {
        ((void* (*)(void* aw1))TESTexture_dtor_09c90)(this);
    }
};

struct WeatherList {
    void* item;
    WeatherList* next;

    __forceinline void Clear() {
        for (WeatherList* p = this; p; p = p->next) {
            if (!p->item)
                break;
            ((void (*)(__int64 aw1))operator_delete_sized)((__int64)p->item);
        }
        while (next) {
            WeatherList* n = next->next;
            next->next = nullptr;
            WeatherList* old = next;
            if (old) {
                ((void (*)(void** a1, NodeFn a2, void* a3))sub_140309f90)((void**)old, nullptr, nullptr);
                ((void (*)(__int64 aw1))operator_delete_sized)((__int64)old);
            }
            next = n;
        }
        item = nullptr;
    }

    __forceinline ~WeatherList() {
        FreeSimpleListNodes(this);
    }
};

struct WeatherArrayAlloc {
    void* data;
    uint32_t cap;
    uint32_t pad;
    __forceinline ~WeatherArrayAlloc() {
        BSTArrayHeapAllocator_dtor();
    }
};

struct WeatherArray : WeatherArrayAlloc {
    uint32_t count;
    uint32_t pad2;

    __forceinline void Clear() {
        if (data) {
            ((void (*)(void* holder))BSTArrayHeapAllocator_Deallocate)(&data);
            count = 0;
        }
    }

    __forceinline ~WeatherArray() {
        Clear();
        BSTArrayBase_dtor_e0ca0();
    }
};

struct WeatherModel {
    void** vtbl;
    char pad[0x20];
    __forceinline ~WeatherModel() {
        TESModel_dtor_ea9e0((TESModel*)this);
    }
};

struct TESWeatherObj : TESFormBase {
    WeatherTex textures[0x20];
    char pad220[0x588];
    WeatherList list7A8;
    WeatherArray arr7B8;
    char pad7D0[0xA8];
    WeatherModel model878;
    char pad8A0[0x38];

    __forceinline ~TESWeatherObj() {
        vtbl = ((void**)vtbl_14182b228);
        TESForm_ClearData();
        list7A8.Clear();
        arr7B8.Clear();
        ((BaseFormComponent*)&model878)->ClearDataComponent();  // class: GUESS (confidence: medium) (read, not recorded)
        for (int i = 0; i < 0x20; ++i) {
            ((BaseFormComponent*)&textures[i])->ClearDataComponent();  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};

}

// sub_140307dc0  name: TESWeather::TESWeather  // src: LE_MAP (??0TESWeather@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140307dc0 -- TESWeather ctor: TESForm base, vptr vtbl_14182b228, 0x20 TESTexture1024 cloud layers at +0x20
// (eh_vector_constructor_iterator, 0x10 each, ctor sub_140309b20 / dtor sub_140309c90), +0x7a8/+0x7b0 null,
// sound array +0x7b8 (allocator sub_140ce0cb0 + base sub_140ce0970 at +0x7c8), four TESModel slots +0x7f8 (0x20
// each), BGSShaderParticleGeometryData ref +0x878; then colour/fog/lightning defaults (0x7f cloud speeds, 1.0f
// alphas, 0xffffff colours). Form type +0x1a = 0x36. Returns this.
// (Rewritten from the au01 draft, which referenced nonexistent dtor_* symbols and inlined the vector ctor.)
TESWeather* TESWeather::Construct() {
    SKD_FN(140307dc0);
    try {
        this->TESForm::Construct();  // TESForm base ctor
        *(void**)this = vtbl_14182b228;
        EHVectorConstructorIterator(&this->cloudTextures, 0x10, 0x20, TESTexture1024_ctor, TESTexture_dtor_09c90);  // 0x20 TESTexture1024 cloud layers
        this->sounds.unk00 = 0;
        this->sounds.unk08 = 0;
        clib::BSTArray<TESObjectSTAT*>* skyStaticsArr = &this->skyStatics;  // src: COMMONLIB (TESWeather::skyStatics)
        BSTArrayHeapAllocator_ctor((char*)skyStaticsArr);  // heap allocator part (+0x00)
        BSTArrayBase_ctor((char*)&skyStaticsArr->size);  // array base part (+0x10)
        clib::BGSDirectionalAmbientLightingColors* modelSlot = this->directionalAmbientLightingColors;  // src: COMMONLIB (TESWeather::directionalAmbientLightingColors)
        for (int i = 0; i < 4; ++i, ++modelSlot)
            LightingColors_Init((char*)modelSlot);
        TESModel_ctor(&this->aurora);  // aurora TESModel slot (TESModel::TESModel)
    } catch (...) {
        throw;
    }
    this->formType = 0x36;  // form type TESWeather
    this->numCloudLayers = 3;
    memset(&this->unk698, 0, 0x110);
    *(unsigned long long*)&this->data.windSpeed = 0;
    *(unsigned long long*)&this->data.thunderLightningBeginFadeIn = 0;
    *(unsigned short*)&this->data.visualEffectEnd = 0;
    this->data.windDirectionRange = 0;
    *(unsigned long long*)&this->fogData.dayNear = 0;
    *(unsigned long long*)&this->fogData.nightNear = 0;
    *(unsigned long long*)&this->fogData.dayPower = 0;
    *(unsigned long long*)&this->fogData.dayMax = 0;
    this->fogData.dayPower = 1.0f;      // 1.0f
    this->fogData.nightPower = 1.0f;    // 1.0f
    this->fogData.dayMax = 1.0f;        // 1.0f
    this->fogData.nightMax = 1.0f;      // 1.0f
    for (int i = 0; i < 8; ++i)
        *ARRAY_ELEMENT(unsigned long long, (&this->cloudLayerSpeedY[0]), i) = 0x7f7f7f7f7f7f7f7fULL;  // cloud layer speeds
    memset(((Struct_140307dc0_this*)this)->unk260, 0, 0x200);
    unsigned* colorPtr = &((Struct_140307dc0_this*)this)->unk460;  // src: GUESS (low)
    for (int i = 0; i < 0x20; ++i, colorPtr += 4) {
        colorPtr[0] = 0x3f800000;       // 1.0f
        colorPtr[1] = 0x3f800000;       // 1.0f
        colorPtr[2] = 0x3f800000;       // 1.0f
        colorPtr[3] = 0x3f800000;       // 1.0f
    }
    this->imageSpaces[0] = nullptr;
    this->imageSpaces[1] = nullptr;
    this->imageSpaces[2] = nullptr;
    this->imageSpaces[3] = nullptr;
    this->volumetricLighting[0] = nullptr;
    this->volumetricLighting[1] = nullptr;
    this->volumetricLighting[2] = nullptr;
    this->volumetricLighting[3] = nullptr;
    this->precipitationData = nullptr;
    this->referenceEffect = nullptr;
    this->cloudLayerDisabledBits = 0;
    this->waterSunriseColor = 0xffffff;
    this->waterDayColor = 0xffffff;
    this->waterSunsetColor = 0xffffff;
    this->waterNightColor = 0xffffff;
    this->moonSunriseColor = 0xffffff;
    this->moonDayColor = 0xffffff;
    this->moonSunsetColor = 0xffffff;
    this->moonNightColor = 0xffffff;
    this->sunGlareSunriseColor = 0xffffff;
    this->sunGlareDayColor = 0xffffff;
    this->sunGlareSunsetColor = 0xffffff;
    this->sunGlareNightColor = 0xffffff;
    this->sunGlareLensFlare = nullptr;
    return this;
}

// sub_1403081f0  name: TESWeather::GetCloudColor  // src: FO4_PDB (?GetCloudColor@TESWeather@@QEBAIIW4ColorTime@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.9, gap 9.8)
// sub_1403081f0 -- weather colour lookup: table of dwords at +0x260 indexed [idx(clamped to the count at +0x7d0)][slot*];
// with no entries returns a per-slot default colour.
unsigned TESWeather::GetCloudColor(int idx /* src: GUESS (medium) */, int slot /* src: GUESS (medium) */) {
    SKD_FN(1403081f0);
    unsigned defaultColor;  // src: GUESS (medium)
    if (slot == 1)
        defaultColor = 0x9b9b9b;
    else if (slot == 3)
        defaultColor = 0x1c140f;  // src: GUESS (low)
    else
        defaultColor = (slot == 0) ? 0x5b4b46 : 0x6c5953;  // src: GUESS (low)

    int count = this->numCloudLayers;  // src: GUESS (medium)
    if (count > 0) {
        int clampedIdx = 0;  // src: GUESS (medium)
        // out-of-range idx falls back to layer 0
        if (idx < count) clampedIdx = idx;
        return ((unsigned*)(((Struct_1403081f0_this*)this)->unk260))[((long long)slot + 4LL * clampedIdx)];
    }
    return defaultColor;  // src: GUESS (low)
}

// sub_140308250  name: TESWeather::GetCloudAlpha  // src: FO4_PDB (?GetCloudAlpha@TESWeather@@QEBAMIW4ColorTime@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.3, gap 10.2)
// sub_140308250 -- float table lookup at +0x460 indexed [idx(clamped to count at +0x7d0)][slot]; 1.0f when empty.
float TESWeather::GetCloudAlpha(int layerIndex /* src: GUESS (medium) */, int slot /* src: GUESS (medium) */) {
    SKD_FN(140308250);
    int count = this->numCloudLayers;  // src: GUESS (medium)
    if (count <= 0) return 1.0f;
    int i = 0;  // src: GUESS (medium) clamped layer index
    if (layerIndex < count) i = layerIndex;
    // float table at +0x460 is not a header member; offset kept as-is
    return ((float*)(((Struct_140308250_this*)this)->unk460))[((long long)slot + 4LL * i)];
}

// sub_140308290  name: TESWeather::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_140308290 -- form Load (record version 0x36): resets the form header, then reads the record subrecords one
// at a time (type switch) into the form (self) from the record stream (mod). Subrecords NAMB..NAME/ANAM and
// 00TX..1FTX fill texture-set slots and set bits in a mask that is merged into the flags dword at self+0x660 at
// the end. Returns 0 when the record header is not the expected 0x36, else 1.
bool TESWeather::Load(TESFile* mod) {
    SKD_FN(140308290);
    if ((unsigned char)mod->GetTESForm() != 0x36)
        return 0;
    TESForm_LoadForm((char*)this, (char*)mod);
    TESForm_SetInitialized((char*)this, 0);
    unsigned dalcCount = 0;  // src: GUESS (medium) number of DALC entries read
    unsigned textureSlotMask = 0;  // src: GUESS (medium) texture-slot mask
    unsigned subrecordType = mod->GetCurrentSubRecordType();  // src: GUESS (high) current subrecord type
    if (subrecordType) {
        while (1) {
            if (subrecordType <= 0x4D414E41) {
                if (subrecordType == 0x4D414E41) {  // ANAM
                    TESTexture_LoadTextureChunk(((Struct_140308290_this*)this)->unk40, (char*)mod);
                    textureSlotMask |= 4;
                } else if (subrecordType <= 0x434C4144) {
                    switch (subrecordType) {
                    case 0x434C4144:  // DALC
                        TESFile_ReadEndianSwappedBlock32((unsigned*)&((Struct_140308290_directionalAmbientLightingColors_el*)(&this->directionalAmbientLightingColors[0]))[dalcCount], (char*)mod);
                        ++dalcCount;
                        break;
                    case 0x304D414E: {  // NAM0
                        memset(&this->unk698, 0, 0x110);
                        unsigned nam0Size = mod->actualChunkSize;  // src: GUESS (medium) chunk size of NAM0
                        mod->ReadData(&this->unk698, nam0Size);
                        if (nam0Size <= 0xC0) {
                            this->fogFarSunriseColor = this->fogNearSunriseColor;
                            this->fogFarDayColor = this->fogNearDayColor;
                            this->fogFarSunsetColor = this->fogNearSunsetColor;
                            this->fogFarNightColor = this->fogNearNightColor;
                        }
                        if (mod->currentform.formVersion < 0x24) {
                            this->waterSunriseColor = 0xFFFFFF;
                            this->waterDayColor = 0xFFFFFF;
                            this->waterSunsetColor = 0xFFFFFF;
                            this->waterNightColor = 0xFFFFFF;
                        }
                        if (*(char*)&mod->isBigEndian)
                            SwapDwords((char*)&this->unk698, 0x44);
                        if (!this->effectSunriseColor)
                            this->effectSunriseColor = this->unk6D8;
                        if (!this->effectDayColor)
                            this->effectDayColor = this->unk6DC;
                        if (!this->effectSunsetColor)
                            this->effectSunsetColor = this->unk6E0;
                        if (!this->effectNightColor)
                            this->effectNightColor = this->unk6E4;
                        break;
                    }
                    case 0x314D414E:  // NAM1
                        TESFile_ReadUInt32_46260((char*)mod, &this->cloudLayerDisabledBits);
                        break;
                    case 0x324D414E:  // NAM2
                        mod->ReadData(&this->moonSunriseColor, 0x10);
                        if (*(char*)&mod->isBigEndian)
                            SwapDwords((char*)&this->moonSunriseColor, 4);
                        break;
                    case 0x334D414E:  // NAM3
                        mod->ReadData(&this->sunGlareSunriseColor, 0x10);
                        if (*(char*)&mod->isBigEndian)
                            SwapDwords((char*)&this->sunGlareSunriseColor, 4);
                        break;
                    case 0x41544144: {  // DATA
                        int sz = mod->actualChunkSize;
                        if (sz == 0x13) {
                            mod->ReadData(&this->data, 0x13);
                        } else if (sz == 0x11) {
                            mod->ReadData(&this->data, 0x11);
                            *(unsigned short*)&this->data.windDirection = 0;
                        }
                        break;
                    }
                    default: {
                        unsigned slotIndex = subrecordType - 0x58543030;  // src: GUESS (medium) 00TX..1FTX slot index
                        if (slotIndex <= 0x1F) {
                            TESTexture_LoadTextureChunk(((Struct_140308290_this_el*)this)[slotIndex + 2ULL].unk00, (char*)mod);
                            textureSlotMask |= 1u << slotIndex;
                        }
                        break;
                    }
                    }
                } else if (subrecordType == 0x44414D56) {  // VMAD
                    this->LoadVMData(mod);
                } else if (subrecordType == 0x44494445) {  // EDID
                    unsigned saved = core1_tlsAllocTag;
                    core1_tlsAllocTag = 0x65;
                    unsigned long long editorIdStorage;  // src: GUESS (medium) EDID buffer storage
                    MemoryManager_AutoScrapBuffer_ctor(&editorIdStorage, mod->actualChunkSize, 8);
                    char* editorIdBuf = (char*)editorIdStorage;  // src: GUESS (medium) EDID text buffer
                    mod->ReadData(editorIdBuf, 0x200);
                    this->SetFormEditorID(editorIdBuf);
                    MemoryManager_AutoScrapBuffer_dtor(&editorIdStorage);
                    core1_tlsAllocTag = saved;
                } else if (subrecordType == 0x444E424F) {  // OBND
                    this->LoadObjectBound(mod);
                } else if (subrecordType == 0x4C444F4D) {  // MODL
                    TESModel_LoadModelChunk(&this->aurora, (char*)mod);
                } else {
                    unsigned slotIndex = subrecordType - 0x58543030;  // src: GUESS (medium) 00TX..1FTX slot index
                    if (slotIndex <= 0x1F) {
                        TESTexture_LoadTextureChunk(((Struct_140308290_this_el*)this)[slotIndex + 2ULL].unk00, (char*)mod);
                        textureSlotMask |= 1u << slotIndex;
                    }
                }
            } else if (subrecordType <= 0x50534D49) {
                if (subrecordType == 0x50534D49) {  // IMSP
                    Holder h;
                    TESFileChunkBuffer_ctor(&h, (char*)mod);
                    unsigned long long end = (unsigned long long)h.begin + h.cap;
                    unsigned long long* dst = (unsigned long long*)&this->imageSpaces[0];
                    char* cur = h.cur;
                    for (int i = 0; i < 4; ++i) {
                        if ((unsigned long long)(cur + 4) <= end) {
                            unsigned v = *(unsigned*)cur;
                            if (h.flag)
                                v = Bswap(v);
                            *dst = v;
                            cur += 4;
                            h.cur = cur;
                        }
                        ++dst;
                    }
                    TESFileChunkBuffer_dtor(&h);
                } else {
                    switch (subrecordType) {
                    case 0x4D414E42:  // NAMB
                        TESTexture_LoadTextureChunk(((Struct_140308290_this*)this)->unk50, (char*)mod);
                        textureSlotMask |= 8;
                        break;
                    case 0x4D414E43:  // NAMC
                        TESTexture_LoadTextureChunk(((Struct_140308290_this*)this)->unk30, (char*)mod);
                        textureSlotMask |= 2;
                        break;
                    case 0x4D414E44:  // NAMD
                        TESTexture_LoadTextureChunk(&this->cloudTextures, (char*)mod);
                        textureSlotMask |= 1;
                        break;
                    case 0x4D414E45:  // NAME
                        TESTexture_LoadTextureChunk(((Struct_140308290_this*)this)->unk60, (char*)mod);
                        textureSlotMask |= 0x10;
                        break;
                    case 0x4D414E46: {  // NAMF
                        unsigned namfSize = mod->actualChunkSize;  // src: GUESS (medium) chunk size of NAMF
                        mod->ReadData(&this->fogData, namfSize);
                        if (*(char*)&mod->isBigEndian)
                            SwapDwords((char*)&this->fogData, namfSize == 0x20 ? 8 : 6);
                        break;
                    }
                    case 0x4D414E47: {  // NAMG
                        unsigned sunGlareValue = 0;  // src: GUESS (medium) 32-bit value stored into sunGlareLensFlare
                        mod->ReadData(&sunGlareValue, 4);
                        if (*(char*)&mod->isBigEndian)
                            sunGlareValue = Bswap(sunGlareValue);
                        *(unsigned long long*)&this->sunGlareLensFlare = sunGlareValue;
                        break;
                    }
                    case 0x4D414E48: {  // NAMH
                        Holder h;
                        TESFileChunkBuffer_ctor(&h, (char*)mod);
                        unsigned long long end = (unsigned long long)h.begin + h.cap;
                        unsigned long long* dst = (unsigned long long*)&this->volumetricLighting[0];
                        char* cur = h.cur;
                        for (int i = 0; i < 4; ++i) {
                            if ((unsigned long long)(cur + 4) <= end) {
                                unsigned long long v = *(unsigned*)cur;
                                if (h.flag)
                                    v = Bswap(v);
                                *dst = v;
                                cur += 4;
                                h.cur = cur;
                            }
                            ++dst;
                        }
                        TESFileChunkBuffer_dtor(&h);
                        break;
                    }
                    case 0x4D414E4A:  // NAMJ
                        if (*(char*)&mod->isBigEndian)
                            SwapDwords((char*)((Struct_140308290_this*)this)->unk460, 0x80);
                        mod->ReadData(((Struct_140308290_this*)this)->unk460, 0x200);
                        if (*(char*)&mod->isBigEndian)
                            SwapDwords((char*)((Struct_140308290_this*)this)->unk460, 0x80);
                        break;
                    case 0x4D414E4C:  // NAML
                        mod->ReadData(&this->numCloudLayers, 4);
                        if (*(char*)&mod->isBigEndian)
                            this->numCloudLayers = Bswap(this->numCloudLayers);
                        break;
                    case 0x4D414E4D: {  // NAMM
                        Holder h;
                        TESFileChunkBuffer_ctor(&h, (char*)mod);
                        char* cur = h.cur;
                        if ((unsigned long long)(cur + 4) <= (unsigned long long)h.begin + h.cap) {
                            unsigned long long v = *(unsigned*)cur;
                            if (h.flag)
                                v = Bswap(*(unsigned*)cur);
                            *(unsigned long long*)&this->precipitationData = v;
                            h.cur = cur + 4;
                        }
                        TESFileChunkBuffer_dtor(&h);
                        break;
                    }
                    case 0x4D414E4E: {  // NAMN
                        unsigned referenceValue = 0;  // src: GUESS (medium) 32-bit value stored into referenceEffect
                        mod->ReadData(&referenceValue, 4);
                        if (*(char*)&mod->isBigEndian)
                            referenceValue = Bswap(referenceValue);
                        *(unsigned long long*)&this->referenceEffect = referenceValue;
                        break;
                    }
                    case 0x4D414E4F:  // NAMO
                        mod->ReadData(this->cloudLayerSpeedY, 0x20);
                        this->cloudLayerSpeedY[0] = (unsigned char)((*(unsigned char*)&this->cloudLayerSpeedY[0] >> 1) + 0x7F);
                        *(unsigned char*)&this->cloudLayerSpeedY[1] = (unsigned char)((*(unsigned char*)&this->cloudLayerSpeedY[1] >> 1) + 0x7F);
                        *(unsigned char*)&this->cloudLayerSpeedY[2] = (unsigned char)((*(unsigned char*)&this->cloudLayerSpeedY[2] >> 1) + 0x7F);
                        *(unsigned char*)&this->cloudLayerSpeedY[3] = (unsigned char)((*(unsigned char*)&this->cloudLayerSpeedY[3] >> 1) + 0x7F);
                        break;
                    case 0x4D414E50:  // NAMP
                        if (*(char*)&mod->isBigEndian)
                            SwapDwords((char*)((Struct_140308290_this*)this)->unk260, 0x80);
                        mod->ReadData(((Struct_140308290_this*)this)->unk260, 0x200);
                        if (*(char*)&mod->isBigEndian)
                            SwapDwords((char*)((Struct_140308290_this*)this)->unk260, 0x80);
                        break;
                    case 0x4D414E51:  // NAMQ
                        mod->ReadData(this->cloudLayerSpeedX, 0x20);
                        break;
                    case 0x4D414E52:  // NAMR
                        mod->ReadData(this->cloudLayerSpeedY, 0x20);
                        break;
                    case 0x4D414E53: {  // NAMS
                        unsigned long long* newEntry = (unsigned long long*)MemoryManager_Allocate_0b9f0(8);  // src: GUESS (medium) new list node
                        if (newEntry)
                            *newEntry = 0;
                        else
                            newEntry = 0;
                        mod->ReadData(newEntry, 8);
                        if (*(char*)&mod->isBigEndian) {
                            ((unsigned*)newEntry)[0] = Bswap(((unsigned*)newEntry)[0]);
                            ((Struct_140308290_newEntry*)newEntry)->unk04 = Bswap(((unsigned*)newEntry)[1]);
                        }
                        ((TESForm*)newEntry)->AddCompileIndex(mod);
                        if (newEntry) {
                            Struct_140308290_listHead* listHead = (Struct_140308290_listHead*)&this->sounds;  // src: GUESS (medium) head of intrusive list
                            for (void** i = (void**)listHead->unk08; i; i = (void**)i[1])
                                listHead = (Struct_140308290_listHead*)i;
                            if (listHead->unk00) {
                                if (MemoryManager_Instance_uiinitFence != 2)
                                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                                Struct_140308290_listHead* node = (Struct_140308290_listHead*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium) new list link
                                if (node) {
                                    node->unk00 = newEntry;
                                    node->unk08 = 0;
                                    listHead->unk08 = node;
                                } else {
                                    listHead->unk08 = 0;
                                }
                            } else {
                                listHead->unk00 = newEntry;
                            }
                        }
                        break;
                    }
                    case 0x4D414E54: {  // NAMT: push_back onto the BSTArray<u64> at (char*)&this->skyStatics.data
                        unsigned tValue = 0;  // src: GUESS (medium) 32-bit value to append
                        mod->ReadData(&tValue, 4);
                        if (*(char*)&mod->isBigEndian)
                            tValue = Bswap(tValue);
                        unsigned long long value = tValue;  // src: GUESS (medium) widened value to append
                        AllocFunctor fn;
                        fn.vtbl = vtbl_1417e16e8;
                        fn.holder = &this->skyStatics;
                        unsigned slotIdx = BSTArrayBase_AddUninitialized(&this->skyStatics.size, &fn, this->skyStatics.capacity, 8);  // src: GUESS (medium) index of appended slot
                        fn.vtbl = vtbl_1417e1408;
                        ((unsigned long long*)this->skyStatics.data)[slotIdx] = value;
                        break;
                    }
                    default: {
                        unsigned slotIndex = subrecordType - 0x58543030;  // src: GUESS (medium) 00TX..1FTX slot index
                        if (slotIndex <= 0x1F) {
                            TESTexture_LoadTextureChunk(((Struct_140308290_this_el*)this)[slotIndex + 2ULL].unk00, (char*)mod);
                            textureSlotMask |= 1u << slotIndex;
                        }
                        break;
                    }
                    }
                }
            } else {
                unsigned slotIndex = subrecordType - 0x58543030;  // src: GUESS (medium) 00TX..1FTX slot index
                if (slotIndex <= 0x1F) {
                    TESTexture_LoadTextureChunk(((Struct_140308290_this_el*)this)[slotIndex + 2ULL].unk00, (char*)mod);
                    textureSlotMask |= 1u << slotIndex;
                }
            }
            if (!mod->NextChunk())
                break;
            subrecordType = mod->GetCurrentSubRecordType();
            if (!subrecordType)
                break;
        }
    }
    this->cloudLayerDisabledBits |= ~textureSlotMask;
    return 1;
}

// sub_140308dc0  name: TESWeather::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_140308dc0: TESWeather::InitItemImpl - resolves form IDs into form pointers
void TESWeather::InitItemImpl() {
    SKD_FN(140308dc0);
    if ((this->formFlags >> 3) & 1) {
        return;
    }

    unsigned int formId1;
    unsigned int formId2;

    // image spaces are stored in place as 32-bit form IDs until resolved
    void** imgSpaces = (void**)this->imageSpaces;
    for (int i = 0; i < 4; ++i) {
        formId2 = *(unsigned int*)imgSpaces;
        if (formId2) {
            TESFile* ctx = TESForm_GetFile(this, -1);  // src: GUESS (confidence: medium) (read off the code: ctx -> TESFile)
            ((TESForm*)&formId2)->AddCompileIndex(ctx);
            TESForm* form = TESForm_GetFormByNumericID(formId2);
            void* castForm = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420de1a8, 0);
            if (!castForm) {
                ReportBadForm((char*)this);
            }
            *imgSpaces = castForm;
        }
        ++imgSpaces;
    }

    // volumetric lighting slots, same resolve pattern as image spaces
    void** volLighting = (void**)this->volumetricLighting;
    for (int i = 0; i < 4; ++i) {
        formId2 = *(unsigned int*)volLighting;
        if (formId2) {
            TESFile* ctx = TESForm_GetFile(this, -1);
            ((TESForm*)&formId2)->AddCompileIndex(ctx);
            TESForm* form = TESForm_GetFormByNumericID(formId2);
            void* castForm = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420e2ca0, 0);
            if (!castForm) {
                ReportBadForm((char*)this);
            }
            *volLighting = castForm;
        }
        ++volLighting;
    }

    formId1 = *(unsigned int*)&this->precipitationData;
    if (formId1) {
        TESFile* ctx = TESForm_GetFile(this, -1);
        ((TESForm*)&formId1)->AddCompileIndex(ctx);
        TESForm* form = TESForm_GetFormByNumericID(formId1);
        TESForm* res = nullptr;
        // must resolve to a form of type 0x38 (formType byte)
        if (form && form->formType == 0x38) {
            res = TESForm_GetFormByNumericID(formId1);
            if (res) {
                goto store_8c8;
            }
        }
        ReportBadForm((char*)this);
    store_8c8:
        *(void**)&this->precipitationData = res;
    }

    formId1 = *(unsigned int*)&this->referenceEffect;
    if (formId1) {
        TESFile* ctx = TESForm_GetFile(this, -1);
        ((TESForm*)&formId1)->AddCompileIndex(ctx);
        TESForm* form = TESForm_GetFormByNumericID(formId1);
        void* castForm = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420dc188, 0);
        *(void**)&this->referenceEffect = castForm;
        if (!castForm) {
            ReportBadForm((char*)this);
        }
    }

    unsigned int count = this->skyStatics.size;
    if (count) {
        void** cur = (void**)this->skyStatics.data;
        void** end = cur + count;
        if (cur != end) {
            do {
                formId2 = *(unsigned int*)cur;
                if (formId2) {
                    TESFile* ctx = TESForm_GetFile(this, -1);
                    ((TESForm*)&formId2)->AddCompileIndex(ctx);
                    TESForm* form = TESForm_GetFormByNumericID(formId2);
                    void* castForm = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420df6e0, 0);
                    *cur = castForm;
                    if (!castForm) {
                        ReportBadForm((char*)this);
                        ++cur;
                        continue;
                    }
                }
                TESObjectSTAT_SetIsSkyObject((char*)*cur, (char*)1);
                ++cur;
            } while (cur != end);
            count = this->skyStatics.size;
        }
    }

    // compacts skyStatics after removing null entries; count mirrors the live size
    unsigned int* pCount = &this->skyStatics.size;
    void** it = count ? (void**)this->skyStatics.data : nullptr;
    while (true) {
        void** end = count ? ((void**)this->skyStatics.data + count) : nullptr;
        if (!count) {
            count = 0;
        }
        if (it == end) {
            break;
        }
        if (*it) {
            count = *pCount;
            ++it;
        } else {
            void** base = (void**)this->skyStatics.data;
            int idx = it - base;
            if (count == 1) {
                if (base) {
                    *pCount = 0;
                    count = 0;
                }
            } else {
                BSTArrayBase_MoveItems(pCount, (char*)base, idx, idx + 1, this->skyStatics.size - idx - 1, 8);
                --(*pCount);
                count = *pCount;
            }
            if (count) {
                it = (void**)this->skyStatics.data + (unsigned int)idx;
            } else {
                count = 0;
                it = nullptr;
            }
        }
    }

    formId1 = *(unsigned int*)&this->sunGlareLensFlare;
    if (formId1) {
        TESFile* ctx = TESForm_GetFile(this, -1);
        ((TESForm*)&formId1)->AddCompileIndex(ctx);
        TESForm* form = TESForm_GetFormByNumericID(formId1);
        void* castForm = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420e2b28, 0);
        *(void**)&this->sunGlareLensFlare = castForm;
        if (!castForm) {
            ReportBadForm((char*)this);
        }
    }

    TESForm_SetInitialized((char*)this, (char*)1);
}

// sub_140309230  name: TESWeather::InitializeData  // src: COMMONLIB (vtable slot 0x4: void InitializeData() override)
// sub_140309230: reset/initialise a large state block (memsets, fill constants, dword sentinels); returns 0
long long TESWeather::InitializeData_140309230() {
    SKD_FN(140309230);
    this->numCloudLayers = 3;
    crt_memset(&this->unk698, 0, 0xE0);
    *(unsigned long long*)&this->data.windSpeed = 0;
    *(unsigned long long*)&this->data.thunderLightningBeginFadeIn = 0;
    *(unsigned short*)&this->data.visualEffectEnd = 0;
    this->data.windDirectionRange = 0;
    *(unsigned long long*)&this->fogData.dayNear = 0;
    *(unsigned long long*)&this->fogData.nightNear = 0;
    this->fogData.dayPower = 1.0f;
    this->fogData.nightPower = 1.0f;
    this->fogData.dayMax = 1.0f;
    this->fogData.nightMax = 1.0f;
    *(unsigned long long*)((char*)this + offsetof(TESWeather, cloudLayerSpeedY[0])) = 0x7F7F7F7F7F7F7F7FULL;
    *(unsigned long long*)((char*)this + offsetof(TESWeather, cloudLayerSpeedY[8])) = 0x7F7F7F7F7F7F7F7FULL;
    *(unsigned long long*)((char*)this + offsetof(TESWeather, cloudLayerSpeedY[16])) = 0x7F7F7F7F7F7F7F7FULL;
    *(unsigned long long*)((char*)this + offsetof(TESWeather, cloudLayerSpeedY[24])) = 0x7F7F7F7F7F7F7F7FULL;
    *(unsigned long long*)&this->cloudLayerSpeedX = 0x7F7F7F7F7F7F7F7FULL;
    ((Struct_140309230_this*)this)->unk248 = 0x7F7F7F7F7F7F7F7FULL;
    ((Struct_140309230_this*)this)->unk250 = 0x7F7F7F7F7F7F7F7FULL;
    ((Struct_140309230_this*)this)->unk258 = 0x7F7F7F7F7F7F7F7FULL;
    crt_memset(((Struct_140309230_this*)this)->unk260, 0, 0x200);
    // fill 32 blocks of four dwords with 1.0f, walking backwards from 0x468
    unsigned int* cursor = &((Struct_140309230_this*)this)->unk468;  // src: GUESS (medium)
    s64 remaining = 0x20;  // src: GUESS (medium)
    do {
        cursor[-2] = 0x3F800000;
        cursor[-1] = 0x3F800000;
        cursor[0] = 0x3F800000;
        cursor[1] = 0x3F800000;
        cursor += 4;
        --remaining;
    } while (remaining);
    *(unsigned long long*)((char*)this + offsetof(TESWeather, imageSpaces[0])) = 0;
    *(unsigned long long*)((char*)this + offsetof(TESWeather, imageSpaces[1])) = 0;
    *(unsigned long long*)((char*)this + offsetof(TESWeather, imageSpaces[2])) = 0;
    *(unsigned long long*)((char*)this + offsetof(TESWeather, imageSpaces[3])) = 0;
    *(unsigned long long*)((char*)this + offsetof(TESWeather, volumetricLighting[0])) = 0;
    *(unsigned long long*)((char*)this + offsetof(TESWeather, volumetricLighting[1])) = 0;
    *(unsigned long long*)((char*)this + offsetof(TESWeather, volumetricLighting[2])) = 0;
    *(unsigned long long*)((char*)this + offsetof(TESWeather, volumetricLighting[3])) = 0;
    this->precipitationData = nullptr;
    this->referenceEffect = nullptr;
    this->cloudLayerDisabledBits = 0;
    this->waterSunriseColor = 0xFFFFFF;
    this->waterDayColor = 0xFFFFFF;
    this->waterSunsetColor = 0xFFFFFF;
    this->waterNightColor = 0xFFFFFF;
    this->moonSunriseColor = 0xFFFFFF;
    this->moonDayColor = 0xFFFFFF;
    this->moonSunsetColor = 0xFFFFFF;
    this->moonNightColor = 0xFFFFFF;
    this->sunGlareSunriseColor = 0xFFFFFF;
    this->sunGlareDayColor = 0xFFFFFF;
    this->sunGlareSunsetColor = 0xFFFFFF;
    this->sunGlareNightColor = 0xFFFFFF;
    this->sunGlareLensFlare = nullptr;
    return 0;
}

// sub_140309420  name: TESWeather::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// Tears down a Skyrim object's linked-list slots, pending node pool, and 32-entry vtable array.
void TESWeather::ClearData() {
    SKD_FN(140309420);
    TESForm_ClearData();
    Struct_140308290_listHead* soundList = (Struct_140308290_listHead*)&this->sounds;  // src: GUESS (medium) sounds[] list head at 0x7A8
    if (soundList) {
        Struct_140308290_listHead* node = soundList;  // src: GUESS (medium) walks the sound node chain
        do {
            if (!node->unk00)
                break;
            operator_delete_sized(node->unk00, 8);
            node = node->unk08;
        } while (node);
    }
    Struct_140309420_pending* pending = (Struct_140309420_pending*)this->sounds.unk08;  // src: GUESS (medium) pending node pool head
    for (; pending; this->sounds.unk08 = pending) {
        void** nextSlot = (void**)&pending->unk08;  // src: GUESS (medium) next link of pending node
        pending = (Struct_140309420_pending*)*nextSlot;
        *nextSlot = 0;
        Opaque_140309420_pendingNode* pendingNode = (Opaque_140309420_pendingNode*)this->sounds.unk08;  // src: GUESS (medium) node being released
        if (pendingNode) {
            sub_140309f90((Struct_140307d00*)pendingNode, 0, 0);
            operator_delete_sized(pendingNode, 16);
        }
    }
    soundList->unk00 = 0;
    if (this->skyStatics.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->skyStatics);
        this->skyStatics.size = 0;
    }
    ((BaseFormComponent*)&this->aurora)->ClearDataComponent();
    // Clear the 32 entries of the 0x10-byte-stride array at offset 0x20.
    char* entry = (char*)this + offsetof(TESWeather, cloudTextures);  // src: GUESS (medium) walks cloudTextures entries
    char* entryCursor = entry;  // src: GUESS (medium) cursor copy of entry
    size_t count = 0x20;  // src: GUESS (high) loop count of 32 entries
    do {
        ((void (*)(void*))(*(const BaseFormComponent_vtbl**)entry)->ClearDataComponent)(entryCursor);
        entryCursor += 0x10;
        entry += 0x10;
    } while (--count);
}

// sub_140309d30  name: TESWeather::~TESWeather  // src: COMMONLIB (vtable slot 0x0: ~TESWeather() override)
// sub_140309d30: TESWeather scalar deleting destructor
void* TESWeather::Destruct_140309d30(unsigned int flags) {
    SKD_FN(140309d30);
    TESWeatherObj* self = (TESWeatherObj*)this;
    self->TESWeatherObj::~TESWeatherObj();
    if (flags & 1) {
        ((void (*)(__int64 aw1))operator_delete_sized)((__int64)self);
    }
    return self;
}
