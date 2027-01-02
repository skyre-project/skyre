// TESModel -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESModel/TESModel.cpp, src/shared/tesforms/TESModel/TESModel_p2.cpp, src/shared/tesforms/TESModel/TESModel_p3.cpp, src/shared/tesforms/TESModel/TESModel_p4.cpp;
// keep it in step with the class file.
// REAL BASES: BaseFormComponent at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BaseFormComponent=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "skd_ints.h"
#include "types/BaseFormComponent.h"

struct BaseFormComponent;
struct TESModel;

struct QueuedFile;  // classhdr: method type
struct Struct_14020ca20;  // classhdr: method type
struct TESFile;  // classhdr: method type
struct QueuedReference;  // classhdr: method type
struct NiAVObject;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct TESModel_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESModel* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESModel* self);
    /* 002 */ void (*ClearDataComponent)(TESModel* self);
    /* 003 */ void (*CopyComponent)(TESModel* self, BaseFormComponent* rhs);
    /* 004 */ const char* (*GetModel)(TESModel* self);
    /* 005 */ void (*SetModel)(TESModel* self, const char* model);
    /* 006 */ void* (*GetAsModelTextureSwap)(TESModel* self);
};
static_assert(sizeof(TESModel_vtbl) == 0x38, "TESModel vtable");

struct TESModelTextureSwap;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct BSAutoQueuedResourceCollection;  // classhdr: method type
struct TESModel : public BaseFormComponent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESModel();                         // slot 000
    virtual __declspec(noinline) void InitializeDataComponent() override; // slot 001  sub_1401eaaf0
    virtual SKD_METHOD void ClearDataComponent() override; // slot 002  sub_1401eabc0
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  retail: sub_1401eacb0
    virtual const char* GetModel();                     // slot 004
    virtual SKD_METHOD uint64_t* SetModel(const char* apModel /* name src: FO4_PDB */); // slot 005  sub_1401ead10
    virtual void* GetAsModelTextureSwap();              // slot 006

    // flat union member was: const TESModel_vtbl* vtbl;                    // classhdr: vtable access

    clib::BSFixedString model;                // 08  BSFixedString
    void* textures;                           // 10  BSResource::ID*
    void* addons;                             // 18  std::uint32_t*
    uint16_t numTextures;                     // 20  std::uint16_t
    uint16_t numAddons;                       // 22  std::uint16_t
    uint32_t pad24;                           // 24  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void sub_1401d1510(QueuedFile* src /* src: GUESS (medium) */); // sub_1401d1510
    SKD_METHOD TESModel* Construct();                   // sub_1401ea8e0
    SKD_METHOD void* CopyComponent_1401eacb0(BaseFormComponent* rhs); // sub_1401eacb0
    SKD_METHOD void LoadModelChunk(TESFile* rec /* src: GUESS (medium) (record being loaded) */); // sub_1401eade0
    SKD_METHOD void QueueChildData(QueuedReference* ref /* src: GUESS (medium) */, int arg /* src: GUESS (low) */);         // sub_1401eb580
    SKD_METHOD void* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1401ec350
    SKD_METHOD void AddOrUpdateSubstitution(const char* name /* src: GUESS (medium) */, int key /* src: GUESS (medium) */, unsigned long long value /* src: GUESS (medium) */); // sub_1401ed4e0
    SKD_METHOD void Destruct();                         // sub_1401ea9e0
    SKD_METHOD int GetDistantModelName(char* apModelName /* name src: FO4_PDB */); // sub_1401ead70
    static SKD_METHOD long long LoadModelChildDataChunk(TESModelTextureSwap* self_1401eaf00, TESFile* file /* src: GUESS (medium) */); // sub_1401eaf00
    static SKD_METHOD long long GetModelLength(TESForm* self); // sub_1401eb370
    static SKD_METHOD const char* GetModel(TESForm* self_1401eb3f0);           // sub_1401eb3f0
    SKD_METHOD char* GetModel_140146780();              // sub_140146780
    SKD_METHOD unsigned long long QueueTextures(BSAutoQueuedResourceCollection* slot /* src: GUESS (medium) */, int readLevel /* src: GUESS (low) */); // sub_1401eb7e0
    static SKD_METHOD long long LoadModelChildDataChunkIntoArrays(void* entries__p, unsigned short* entryCount /* src: GUESS (high) */, void* valueBlock__p, void* valueCount__p, TESFile* file /* src: GUESS (low) */); // sub_1401eaf50
};

static_assert(sizeof(TESModel) == 0x28, "TESModel layout");
static_assert(offsetof(TESModel, model) == 0x08, "TESModel layout");
static_assert(offsetof(TESModel, textures) == 0x10, "TESModel layout");
static_assert(offsetof(TESModel, addons) == 0x18, "TESModel layout");
static_assert(offsetof(TESModel, numTextures) == 0x20, "TESModel layout");
static_assert(offsetof(TESModel, numAddons) == 0x22, "TESModel layout");
static_assert(offsetof(TESModel, pad24) == 0x24, "TESModel layout");
