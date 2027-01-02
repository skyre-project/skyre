// TESObjectLAND -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESObjectLAND/TESObjectLAND.cpp, src/shared/tesforms/TESObjectLAND/TESObjectLAND_p2.cpp, src/shared/tesforms/TESObjectLAND/TESObjectLAND_p3.cpp, src/shared/tesforms/TESObjectLAND/TESObjectLAND_p4.cpp, src/shared/tesforms/TESObjectLAND/TESObjectLAND_p6.cpp, src/shared/tesforms/TESObjectLAND/TESObjectLAND_p5.cpp;
// keep it in step with the class file.
// REAL BASES: TESForm at 00, TESChildCell at 20 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESForm=0, TESChildCell=20
// inherit.py: was __vftable_TESChildCell_ -> the vtable pointer of base TESChildCell at 20
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESForm.h"
#include "types/TESChildCell.h"

struct BaseFormComponent;
struct LandTextureLayerData;
struct QueuedFile;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectCELL;
struct TESObjectREFR;
struct TESObjectLAND;

struct FORM;  // classhdr: method type
struct FORM_GROUP;  // classhdr: method type
struct QueuedReference;  // classhdr: method type
struct Struct_1402aa440;  // classhdr: method type
struct Opaque_1402aa440_aux;  // classhdr: method type
struct Opaque_1402aaa70_lookupCtx;  // classhdr: method type
struct TESLandTexture;  // classhdr: method type
struct Opaque_1402ab6c0_texture;  // classhdr: method type
struct Struct_1402aeef0;  // classhdr: method type
struct BSTriShape;  // classhdr: method type
struct TESObjectLAND_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESObjectLAND* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESObjectLAND* self);
    /* 002 */ void (*ClearDataComponent)(TESObjectLAND* self);
    /* 003 */ void (*CopyComponent)(TESObjectLAND* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESObjectLAND* self);
    /* 005 */ void (*ClearData)(TESObjectLAND* self);
    /* 006 */ bool (*Load)(TESObjectLAND* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESObjectLAND* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESObjectLAND* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESObjectLAND* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESObjectLAND* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESObjectLAND* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESObjectLAND* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESObjectLAND* self, void* buf);
    /* 00E */ void (*SaveGame)(TESObjectLAND* self, void* buf);
    /* 00F */ void (*LoadGame)(TESObjectLAND* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESObjectLAND* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESObjectLAND* self, void* buf);
    /* 012 */ void (*Revert)(TESObjectLAND* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESObjectLAND* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESObjectLAND* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESObjectLAND* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESObjectLAND* self);
    /* 018 */ bool (*GetRandomAnim)(TESObjectLAND* self);
    /* 019 */ bool (*GetPlayable)(TESObjectLAND* self);
    /* 01A */ bool (*IsHeadingMarker)(TESObjectLAND* self);
    /* 01B */ bool (*GetDangerous)(TESObjectLAND* self);
    /* 01C */ bool (*QHasCurrents)(TESObjectLAND* self);
    /* 01D */ bool (*GetObstacle)(TESObjectLAND* self);
    /* 01E */ bool (*QIsLODLandObject)(TESObjectLAND* self);
    /* 01F */ bool (*GetOnLocalMap)(TESObjectLAND* self);
    /* 020 */ bool (*GetMustUpdate)(TESObjectLAND* self);
    /* 021 */ void (*SetOnLocalMap)(TESObjectLAND* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESObjectLAND* self);
    /* 023 */ void (*SetDelete)(TESObjectLAND* self, bool set);
    /* 024 */ void (*SetAltered)(TESObjectLAND* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESObjectLAND* self);
    /* 026 */ void (*LoadObjectBound)(TESObjectLAND* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESObjectLAND* self);
    /* 028 */ bool (*IsObject)(TESObjectLAND* self);
    /* 029 */ bool (*IsMagicItem)(TESObjectLAND* self);
    /* 02A */ bool (*IsWater)(TESObjectLAND* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESObjectLAND* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESObjectLAND* self);
    /* 02D */ uint32_t (*GetRefCount)(TESObjectLAND* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESObjectLAND* self, void* tag);
    /* 02F */ void (*Copy)(TESObjectLAND* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESObjectLAND* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESObjectLAND* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESObjectLAND* self);
    /* 033 */ bool (*SetFormEditorID)(TESObjectLAND* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESObjectLAND* self);
    /* 035 */ bool (*IsParentFormTree)(TESObjectLAND* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESObjectLAND* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESObjectLAND* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESObjectLAND* self);
    /* 03A */ bool (*QAvailableInGame)(TESObjectLAND* self);
};
static_assert(sizeof(TESObjectLAND_vtbl) == 0x1D8, "TESObjectLAND vtable");

struct TESObjectLAND : public TESForm, public TESChildCell {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESObjectLAND();                    // slot 000
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_1402a9170
    virtual SKD_METHOD TESForm* CreateDuplicateForm(bool unusedArg /* src: GUESS (high) */, void* copyMap /* src: GUESS (high) */) override; // slot 009  sub_1402a9130
    virtual SKD_METHOD void SetAltered(bool a2) override; // slot 024  sub_1402aa2e0
    virtual bool BelongsInGroup(void* form, bool allowParentGroups, bool currentOnly) override; // slot 030  retail: sub_1402aa320
    virtual SKD_METHOD void CreateGroupData(FORM* apOutGroupFORM /* name src: FO4_PDB */, FORM_GROUP* apParentGroup /* name src: FO4_PDB */) override; // slot 031  sub_1402aa390

    // flat union member was: const TESObjectLAND_vtbl* vtbl;               // classhdr: vtable access

    clib::OBJ_LAND data;                      // 28  OBJ_LAND
    uint32_t pad2C;                           // 2C  std::uint32_t
    TESObjectCELL* parentCell;                // 30
    QueuedFile* queuedTextures;               // 38  NiPointer<QueuedFile>
    LandTextureLayerData* loadedData;         // 40  LoadedLandData*  (retail code: LandTextureLayerData)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void* Construct();                       // sub_1402a8ff0
    SKD_METHOD char BelongsInGroup(unsigned int* group, char allowParentGroups, bool currentOnly);           // sub_1402aa320
    SKD_METHOD float GetDefaultTexturePercent(int quad /* src: GUESS (high) */, int idx /* src: GUESS (high) */); // sub_1402aae40
    SKD_METHOD void SetTexturePercent(unsigned char quadrant /* src: GUESS (medium) */, unsigned short texelIdx /* src: GUESS (medium) */, unsigned short layerSlot /* src: GUESS (medium) */, float alpha /* src: GUESS (medium) */); // sub_1402aaf70
    SKD_METHOD float GetFadeAmount();                    // sub_1402ad340
    SKD_METHOD void SetQuadrantFloat(float v);          // sub_1402ad3a0
    __declspec(noinline) bool LoadVertices(bool forceInit /* src: GUESS (low) */, char initParam /* src: GUESS (low) */); // sub_1402ad4b0
    __declspec(noinline) char UnLoadVertices();                   // sub_1402ae5d0
    SKD_METHOD void Attach3D(char doSetup /* src: GUESS (low) */);          // sub_1402ae650
    __declspec(noinline) unsigned int ReleaseQueuedAndLoadedData(); // sub_1402aec40
    SKD_METHOD unsigned int GetVertexLocation(char flagBits /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, int* overrideA /* src: GUESS (medium) */, unsigned int* overrideB /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */);   // sub_1402af630
    SKD_METHOD unsigned GetGrassParameters(int quadX /* src: GUESS (high) */, int quadY /* src: GUESS (high) */, char* records /* src: GUESS (high) */, unsigned maxRecords /* src: GUESS (high) */);         // sub_1402afb20
    SKD_METHOD bool GetLandHeight(void* pos /* src: GUESS (medium) world position */, float* out /* src: GUESS (medium) receives height */); // sub_1402b04b0
    SKD_METHOD char GetLandHeight(int index /* src: GUESS (low) */, int flags /* src: GUESS (low) */, float* outValue /* src: GUESS (medium) */); // sub_1402b0680
    SKD_METHOD float* GetMinMaxBlockHeight(float* out /* src: GUESS (high) */, int n /* src: GUESS (medium) */); // sub_1402b0780
    SKD_METHOD void* GetMinMaxLandHeight(char* out /* src: GUESS (medium) */); // sub_1402b0850
    SKD_METHOD bool GetLandColor(char* src /* src: GUESS (low) */, void* extra /* src: GUESS (low) */); // sub_1402b09c0
    SKD_METHOD unsigned long long GetGeometry(long long position /* src: GUESS (medium) world position pointer */);             // sub_1402b0f50
    SKD_METHOD void* GetLandData(char* query /* src: GUESS (high) */, float* outHeight /* src: GUESS (high) */, float* outNormal /* src: GUESS (high) */, float* outFaceNormal /* src: GUESS (high) */, float* outColor /* src: GUESS (high) */);        // sub_1402b1000
    SKD_METHOD unsigned long long GetLandNormal(float* aCoord /* name src: FO4_PDB */, float* aNormal /* name src: FO4_PDB */, float* aFaceNormal /* name src: FO4_PDB */); // sub_1402b1af0
    SKD_METHOD void InitDistantTextureBlending();       // sub_1402b2c60
    SKD_METHOD unsigned char InitLandscape();              // sub_1402b3380
    SKD_METHOD void GetVertex(int blockIndex /* src: GUESS (medium) */, int cellIndex /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */);       // sub_1402b3870
    SKD_METHOD TESObjectLAND* DeletingDtor(unsigned int freeMem /* src: GUESS (medium) */);       // sub_1402b62c0
    SKD_METHOD void SetLandFlagsAndRefresh(unsigned char flags /* src: GUESS (low) */, unsigned short value /* src: GUESS (low) */); // sub_1402ab510
    SKD_METHOD bool RemoveWeakLayers(unsigned char kind /* src: GUESS (medium) */, float thresh /* src: GUESS (medium) */); // sub_1402ac140
    SKD_METHOD float GetTextureUsePercent(unsigned char quarter /* src: GUESS (high) */, unsigned short layer /* src: GUESS (high) */);  // sub_1402ac1d0
    SKD_METHOD char GetCoordData(void* outRecord__p, int cellX /* src: GUESS (low) */, int cellY /* src: GUESS (low) */, int* overrideX /* src: GUESS (medium) */, int* overrideY /* src: GUESS (medium) */);        // sub_1402af440
    SKD_METHOD void PreloadGrassData(QueuedReference* ref /* src: GUESS (medium) */);    // sub_1402af750
    SKD_METHOD unsigned long long AssignTexture(float* pos /* src: GUESS (low) */);                // sub_1402aa9b0
    SKD_METHOD void Destruct();                         // sub_1402a9070
    SKD_METHOD char ReadMoppCodeFromBuffer(const char* src /* src: GUESS (high) */, unsigned srcSize /* src: GUESS (high) */, char* dst /* src: GUESS (high) */); // sub_1402aa210
    SKD_METHOD void FillLands8(Struct_1402aa440* out__p, char canCreate /* src: GUESS (medium) */, Opaque_1402aa440_aux* aux /* src: GUESS (medium) */);          // sub_1402aa440
    SKD_METHOD TESForm* GetMainTexture(Opaque_1402aaa70_lookupCtx* lookupCtx /* src: GUESS (low) */);         // sub_1402aaa70
    SKD_METHOD TESLandTexture* GetMainTexture(unsigned char quadrant /* src: GUESS (medium) */, unsigned short vertex /* src: GUESS (medium) */); // sub_1402aabd0
    SKD_METHOD void AdjustTextureArrays();              // sub_1402aafe0
    SKD_METHOD void AddTexturePercent(unsigned char quadrant /* src: GUESS (medium) */, unsigned short vertexIndex /* src: GUESS (medium) */, Opaque_1402ab6c0_texture* texture /* src: GUESS (medium) */, float weight /* src: GUESS (medium) */); // sub_1402ab6c0
    SKD_METHOD unsigned DrawLandBorder(int mode, unsigned color);  // sub_1402ac260
    SKD_METHOD __int64 GetWorldCellXY(float* outX /* src: GUESS (medium) */, float* outY /* src: GUESS (medium) */); // sub_1402ad0e0
    SKD_METHOD float GetWorldCellX();                   // sub_1402ad160
    SKD_METHOD float GetWorldCellY();                   // sub_1402ad1c0
    __declspec(noinline) void SetCell(TESObjectCELL* obj);        // sub_1402ad240
    __declspec(noinline) char CreateLandscape();                  // sub_1402b2a80
    SKD_METHOD void UpdateCullState();                  // sub_1402aee30
    SKD_METHOD bool GetLandColor(const clib::NiPoint3* position /* src: GUESS (high) */, clib::NiColorA* result /* src: GUESS (high) */);             // sub_1402b09e0
    SKD_METHOD bool VertexInRect(int* rect /* src: GUESS (medium) */, float* point /* src: GUESS (medium) */); // sub_1402b24d0
    static SKD_METHOD LandTextureLayerData* GetPooledLoadedData(); // sub_1402b4820
    SKD_METHOD unsigned long long GetCoordData(float* outTile /* src: GUESS (medium) */, float* worldPos /* src: GUESS (high) */, unsigned int flags /* src: GUESS (low) */);              // sub_1402aeef0
    __declspec(noinline) bool LoadVerticesIntoArrays();           // sub_1402ad5c0
    SKD_METHOD bool GetLandNormal(Struct_1402aeef0* cellRec /* src: GUESS (low) */, float* normalOut /* src: GUESS (medium) */, float* tangentOut /* src: GUESS (medium) */);    // sub_1402b1b70
    SKD_METHOD char* GetWorldOffsetForBlock(char* out /* src: GUESS (medium) */); // sub_1402b2960
    SKD_METHOD void GetNormal(int x /* src: GUESS (high) */, int y /* src: GUESS (high) */, float* out /* src: GUESS (medium) */);       // sub_1402b3950
    SKD_METHOD void GetVertexColor(int x /* src: GUESS (high) */, int y /* src: GUESS (high) */, float* rgba /* src: GUESS (medium) */); // sub_1402b39f0
    SKD_METHOD BSTriShape* CreateGeometry(unsigned block); // sub_1402b4f70
    static SKD_METHOD void MergeMatchingTextures(TESLandTexture* self, TESLandTexture** textures /* src: GUESS (low) */, uint8_t (*weights)[0x121] /* src: GUESS (low) */); // sub_1402b3000
    SKD_METHOD float GetTexturePercent(uint8_t quad, uint16_t vert, uint16_t layer); // sub_1402aaf00
    SKD_METHOD bool ShouldQuadBeCulled(void* other__p); // sub_1402aedd0
    SKD_METHOD float GetMinBlockHeight(int index /* src: GUESS (high) */); // sub_1402b06c0
    static SKD_METHOD void InitializeStatics();         // sub_1402b2a30
    static SKD_METHOD void KillStatics();               // sub_1402b2a50
    static SKD_METHOD void RemoveTextureFromArrays(unsigned char group /* src: GUESS (low) */, unsigned short slot /* src: GUESS (medium) */, char* table /* src: GUESS (medium) */); // sub_1402b5d50
    SKD_METHOD long long RunGeometryEnumBlock(int index /* src: GUESS (medium) */, long long sweepStart /* src: GUESS (low) */, long long (*callback)(void*, long long) /* src: GUESS (medium) */, long long callbackData /* src: GUESS (low) */); // sub_1402b3c30
    SKD_METHOD unsigned int FindFreeLayerSlot(uint8_t quadrant /* src: GUESS (medium) */); // sub_1402aad90
    SKD_METHOD void* MakeLandTriStrips(uint8_t quad /* src: GUESS (medium) quadrant index 0-3 */); // sub_1402b3740
    SKD_METHOD void VisitChildrenInBounds(float* bounds /* src: GUESS (medium) */, float w /* src: GUESS (low) */, void (*callback)(void*, void*) /* src: GUESS (low) */, void* userData__p); // sub_1402b2650
    SKD_METHOD void RunGeometryEnum(void* A__p, void (*callback)(void*, void*) /* src: GUESS (medium) */, void* ctx__p); // sub_1402b27e0
};

static_assert(sizeof(TESObjectLAND) == 0x48, "TESObjectLAND layout");
static_assert(offsetof(TESObjectLAND, sourceFiles) == 0x08, "TESObjectLAND layout");
static_assert(offsetof(TESObjectLAND, formFlags) == 0x10, "TESObjectLAND layout");
static_assert(offsetof(TESObjectLAND, formID) == 0x14, "TESObjectLAND layout");
static_assert(offsetof(TESObjectLAND, inGameFormFlags) == 0x18, "TESObjectLAND layout");
static_assert(offsetof(TESObjectLAND, formType) == 0x1A, "TESObjectLAND layout");
static_assert(offsetof(TESObjectLAND, pad1B) == 0x1B, "TESObjectLAND layout");
static_assert(offsetof(TESObjectLAND, pad1C) == 0x1C, "TESObjectLAND layout");
// inherit.py: base TESChildCell at 0x20 (was offsetof(TESObjectLAND, __vftable_TESChildCell_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectLAND, data) == 0x28, "TESObjectLAND layout");
static_assert(offsetof(TESObjectLAND, pad2C) == 0x2C, "TESObjectLAND layout");
static_assert(offsetof(TESObjectLAND, parentCell) == 0x30, "TESObjectLAND layout");
static_assert(offsetof(TESObjectLAND, queuedTextures) == 0x38, "TESObjectLAND layout");
static_assert(offsetof(TESObjectLAND, loadedData) == 0x40, "TESObjectLAND layout");
