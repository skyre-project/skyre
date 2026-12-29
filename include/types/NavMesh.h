// NavMesh -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/NavMesh/NavMesh.cpp, src/shared/pathfinding/NavMesh/NavMesh_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSNavmeshObstacleUndoData;
struct BSPathingCell;
struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct NavMesh;

struct FORM;  // classhdr: method type
struct FORM_GROUP;  // classhdr: method type
struct NavMesh_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NavMesh* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(NavMesh* self);
    /* 002 */ void (*ClearDataComponent)(NavMesh* self);
    /* 003 */ void (*CopyComponent)(NavMesh* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(NavMesh* self);
    /* 005 */ void (*ClearData)(NavMesh* self);
    /* 006 */ bool (*Load)(NavMesh* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(NavMesh* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(NavMesh* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(NavMesh* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(NavMesh* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(NavMesh* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(NavMesh* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(NavMesh* self, void* buf);
    /* 00E */ void (*SaveGame)(NavMesh* self, void* buf);
    /* 00F */ void (*LoadGame)(NavMesh* self, void* buf);
    /* 010 */ void (*InitLoadGame)(NavMesh* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(NavMesh* self, void* buf);
    /* 012 */ void (*Revert)(NavMesh* self, void* buf);
    /* 013 */ void (*InitItemImpl)(NavMesh* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(NavMesh* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(NavMesh* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(NavMesh* self);
    /* 018 */ bool (*GetRandomAnim)(NavMesh* self);
    /* 019 */ bool (*GetPlayable)(NavMesh* self);
    /* 01A */ bool (*IsHeadingMarker)(NavMesh* self);
    /* 01B */ bool (*GetDangerous)(NavMesh* self);
    /* 01C */ bool (*QHasCurrents)(NavMesh* self);
    /* 01D */ bool (*GetObstacle)(NavMesh* self);
    /* 01E */ bool (*QIsLODLandObject)(NavMesh* self);
    /* 01F */ bool (*GetOnLocalMap)(NavMesh* self);
    /* 020 */ bool (*GetMustUpdate)(NavMesh* self);
    /* 021 */ void (*SetOnLocalMap)(NavMesh* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(NavMesh* self);
    /* 023 */ void (*SetDelete)(NavMesh* self, bool set);
    /* 024 */ void (*SetAltered)(NavMesh* self, bool set);
    /* 025 */ void (*SaveObjectBound)(NavMesh* self);
    /* 026 */ void (*LoadObjectBound)(NavMesh* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(NavMesh* self);
    /* 028 */ bool (*IsObject)(NavMesh* self);
    /* 029 */ bool (*IsMagicItem)(NavMesh* self);
    /* 02A */ bool (*IsWater)(NavMesh* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(NavMesh* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(NavMesh* self);
    /* 02D */ uint32_t (*GetRefCount)(NavMesh* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(NavMesh* self, void* tag);
    /* 02F */ void (*Copy)(NavMesh* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(NavMesh* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(NavMesh* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(NavMesh* self);
    /* 033 */ bool (*SetFormEditorID)(NavMesh* self, const char* str);
    /* 034 */ bool (*IsParentForm)(NavMesh* self);
    /* 035 */ bool (*IsParentFormTree)(NavMesh* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(NavMesh* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(NavMesh* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(NavMesh* self);
    /* 03A */ bool (*QAvailableInGame)(NavMesh* self);
    /* 03B */ void (*Save)(NavMesh* self);
    /* 03C */ bool (*SavesBefore)(NavMesh* self, void* form);
    /* 03D */ bool (*SavesBefore_3D)(NavMesh* self, TESForm* form);
    /* 03E */ bool (*ProcessBeforeSave)(NavMesh* self);
};
static_assert(sizeof(NavMesh_vtbl) == 0x1F8, "NavMesh vtable");

struct Struct_1404b9ca0;  // classhdr: method type
struct NavMesh {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NavMesh();                          // slot 000
    virtual void InitializeDataComponent();             // slot 001
    virtual void ClearDataComponent();                  // slot 002
    virtual void CopyComponent(BaseFormComponent* rhs); // slot 003
    virtual void InitializeData();                      // slot 004
    virtual void ClearData();                           // slot 005
    virtual SKD_METHOD bool Load(TESFile* mod);         // slot 006  sub_1404c13a0
    virtual bool LoadPartial(TESFile* mod);             // slot 007
    virtual bool LoadEdit(TESFile* mod);                // slot 008
    virtual TESForm* CreateDuplicateForm(bool createEditorID, void* copyMap); // slot 009
    virtual bool AddChange(uint32_t changeFlags);       // slot 00A
    virtual void RemoveChange(uint32_t changeFlags);    // slot 00B
    virtual bool FindInFileFast(TESFile* mod);          // slot 00C
    virtual bool CheckSaveGame(void* buf);              // slot 00D
    virtual void SaveGame(void* buf);                   // slot 00E
    virtual void LoadGame(void* buf);                   // slot 00F
    virtual void InitLoadGame(void* buf);               // slot 010
    virtual void FinishLoadGame(void* buf);             // slot 011
    virtual void Revert(void* buf);                     // slot 012
    virtual SKD_METHOD void InitItemImpl();             // slot 013  sub_1404c18a0
    virtual TESFile* GetDescriptionOwnerFile();         // slot 014
    virtual void GetSavedFormType();                    // slot 015  signature unknown
    virtual SKD_METHOD int GetFormDetailedString(char* buf /* src: COMMONLIB (vtable slot 0x16 parameter a_buf) */, unsigned int bufLen /* src: COMMONLIB (vtable slot 0x16 parameter a_bufLen) */); // slot 016  sub_1404c1b70
    virtual bool GetKnown();                            // slot 017
    virtual bool GetRandomAnim();                       // slot 018
    virtual bool GetPlayable();                         // slot 019
    virtual bool IsHeadingMarker();                     // slot 01A
    virtual bool GetDangerous();                        // slot 01B
    virtual bool QHasCurrents();                        // slot 01C
    virtual bool GetObstacle();                         // slot 01D
    virtual bool QIsLODLandObject();                    // slot 01E
    virtual bool GetOnLocalMap();                       // slot 01F
    virtual bool GetMustUpdate();                       // slot 020
    virtual void SetOnLocalMap(bool set);               // slot 021
    virtual bool GetIgnoredBySandbox();                 // slot 022
    virtual SKD_METHOD char SetDelete(char setDelete /* src: GUESS (high) */); // slot 023  sub_1404c15e0
    virtual SKD_METHOD __int64 SetAltered(bool set);    // slot 024  sub_1404c1690
    virtual void SaveObjectBound();                     // slot 025
    virtual void LoadObjectBound(TESFile* mod);         // slot 026
    virtual bool IsBoundObject();                       // slot 027
    virtual bool IsObject();                            // slot 028
    virtual bool IsMagicItem();                         // slot 029
    virtual bool IsWater();                             // slot 02A
    virtual TESObjectREFR* AsReference1();              // slot 02B
    virtual TESObjectREFR* AsReference2();              // slot 02C
    virtual uint32_t GetRefCount();                     // slot 02D
    virtual const char* GetTextForParsedSubTag(void* tag); // slot 02E
    virtual void Copy(TESForm* srcForm);                // slot 02F
    virtual SKD_METHOD char BelongsInGroup(int* form /* src: GUESS (high) */, unsigned char allowParentGroups /* src: GUESS (medium) */, unsigned char currentOnly /* src: GUESS (medium) */); // slot 030  sub_1404c1710
    virtual SKD_METHOD void CreateGroupData(FORM* apOutGroupFORM /* name src: FO4_PDB */, FORM_GROUP* form /* src: GUESS (medium) */); // slot 031  sub_1404c17c0
    virtual const char* GetFormEditorID();              // slot 032
    virtual bool SetFormEditorID(const char* str);      // slot 033
    virtual bool IsParentForm();                        // slot 034
    virtual bool IsParentFormTree();                    // slot 035
    virtual void IsFormTypeChild();                     // slot 036  signature unknown
    virtual bool Activate(TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount); // slot 037
    virtual void SetFormID(uint32_t id, bool updateFile); // slot 038
    virtual const char* GetObjectTypeName();            // slot 039
    virtual bool QAvailableInGame();                    // slot 03A
    virtual void Save();                                // slot 03B
    virtual bool SavesBefore(void* form);               // slot 03C
    virtual bool SavesBefore_3D(TESForm* form);         // slot 03D
    virtual bool ProcessBeforeSave();                   // slot 03E

    // flat union member was: const NavMesh_vtbl* vtbl;                     // classhdr: vtable access

    clib::TESFileContainer sourceFiles;       // 08  TESFileContainer
    uint32_t formFlags;                       // 10  std::uint32_t
    uint32_t formID;                          // 14  FormID
    uint16_t inGameFormFlags;                 // 18  REX::TEnumSet<InGameFormFlag, std::uint16_t>
    uint8_t formType;                         // 1A  REX::TEnumSet<FormType, std::uint8_t>
    uint8_t pad1B;                            // 1B  std::uint8_t
    uint32_t pad1C;                           // 1C  std::uint32_t
    void* __vftable_TESChildCell_;            // 20
    void* __vftable_BSNavmesh_;               // 28
    uint32_t _refCount;                       // 30  mutable volatile std::uint32_t
    uint32_t pad00C;                          // 34  std::uint32_t
    clib::BSTArray<clib::BSNavmeshVertex> vertices; // 38  BSTArray<BSNavmeshVertex>
    clib::BSTArray<clib::BSNavmeshTriangle> triangles; // 50  BSTArray<BSNavmeshTriangle>
    clib::BSTArray<clib::BSNavmeshEdgeExtraInfo> extraEdgeInfo; // 68  BSTArray<BSNavmeshEdgeExtraInfo>
    clib::BSTArray<clib::BSNavmeshTriangleDoorPortal> doorPortals; // 80  BSTArray<BSNavmeshTriangleDoorPortal>
    clib::BSTArray<clib::BSNavmeshClosedDoorInfo> closedDoors; // 98  BSTArray<BSNavmeshClosedDoorInfo>
    clib::BSTArray<void> coverArray;          // B0  BSTArray<BSNavmeshCoverEdge>
    clib::BSNavmeshGrid meshGrid;             // C8  BSNavmeshGrid
    clib::BSTArray<BSNavmeshObstacleUndoData*> obstacles; // F8  BSTArray<NiPointer<BSNavmeshObstacleUndoData>>
    void* triangleToObstacleMap;              // 110  BSTHashMap<std::uint16_t, NiPointer<BSNavmeshObstacleData>>*
    clib::BSTArray<void*> disabledLinksA;     // 118  BSTArray<void*>  // src: FO4_PDB +0xF0 (old: unk0F0)
    BSPathingCell* parentCell;                // 130  BSTSmartPointer<BSPathingCell>
    void* navmeshInfo;                        // 138  // src: FO4_PDB +0x110 (old: unk110)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NavMesh* Construct_1404b8f60();                    // sub_1404b8f60
    SKD_METHOD void Destruct_1404b8fd0();                         // sub_1404b8fd0
    SKD_METHOD long long ClearInfoRegistration();                // sub_1404b9170
    SKD_METHOD char* RemoveDoorPortal(unsigned short key /* src: GUESS (medium) */); // sub_1404b9640
    SKD_METHOD bool InitNavMeshInfo();                // sub_1404b9990
    SKD_METHOD __int64 CopyFrom(char** srcPtr /* src: GUESS (high) */); // sub_1404bc2b0
    SKD_METHOD bool CollapseEdge(unsigned short vA /* src: GUESS (low) */, unsigned short vB /* src: GUESS (low) */); // sub_1404be350
    SKD_METHOD NavMesh* DeletingDtor_1404c0300(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1404c0300
    SKD_METHOD void* InitFormID(unsigned int value /* src: GUESS (low) */); // sub_1404c1c10
    SKD_METHOD char TouchAdjacentCellRefs();     // sub_1404bddc0
    SKD_METHOD long long DeleteTriangle(unsigned short t); // sub_1404b91d0
    SKD_METHOD void DeleteDoorPortalFromArray(unsigned slotIndex /* src: GUESS (medium) */); // sub_1404b9810
    SKD_METHOD char CreateDoorConnectionsFromNavmesh(); // sub_1404b9ca0
    static SKD_METHOD unsigned long long FixPortalsFromTriangleRemoval(void* owner__p, unsigned short index /* src: GUESS (medium) */); // sub_1404bb6a0
    static SKD_METHOD unsigned long long FixPortalsFromNavMeshDeletion(void* holder__p); // sub_1404bb8f0
    SKD_METHOD __int64 GetMatchingEdge(int argA /* src: GUESS (low) */, int argB /* src: GUESS (low) */, long long* slot /* src: GUESS (medium) */, long long argC /* src: GUESS (low) */, long long argD /* src: GUESS (low) */); // sub_1404bc0f0
    static SKD_METHOD bool IsValidVertexLocation(float* aLocation /* name src: FO4_PDB */); // sub_1404bdd00
    SKD_METHOD bool CheckCollinear(uint16_t indexA /* src: GUESS (medium) */, uint16_t indexB /* src: GUESS (medium) */, uint16_t indexC /* src: GUESS (medium) */); // sub_1404be7f0
    static SKD_METHOD void FixPortalsFromNavMeshDeletion_1404bb920(uint32_t* targetFormId /* src: GUESS (medium) compared against resolved form id and dereferenced as the id */); // sub_1404bb920
    SKD_METHOD TESForm* GetParentSpace();               // sub_1404b9090
    SKD_METHOD void ExtractTriangleSubset(void* tri_list__p, Struct_1404b9ca0** target_ref /* src: GUESS (medium) */); // sub_1404bacb0
    SKD_METHOD long long ScaleVerticesAndBuildGrid(float* ctx /* src: GUESS (low) */); // sub_1404bc4b0
    SKD_METHOD void FloodFillVisit(unsigned short triIndex /* src: GUESS (medium) */, void* callbackCtx__p); // sub_1404bfb90
};

static_assert(sizeof(NavMesh) == 0x140, "NavMesh layout");
static_assert(offsetof(NavMesh, sourceFiles) == 0x08, "NavMesh layout");
static_assert(offsetof(NavMesh, formFlags) == 0x10, "NavMesh layout");
static_assert(offsetof(NavMesh, formID) == 0x14, "NavMesh layout");
static_assert(offsetof(NavMesh, inGameFormFlags) == 0x18, "NavMesh layout");
static_assert(offsetof(NavMesh, formType) == 0x1A, "NavMesh layout");
static_assert(offsetof(NavMesh, pad1B) == 0x1B, "NavMesh layout");
static_assert(offsetof(NavMesh, pad1C) == 0x1C, "NavMesh layout");
static_assert(offsetof(NavMesh, __vftable_TESChildCell_) == 0x20, "NavMesh layout");
static_assert(offsetof(NavMesh, __vftable_BSNavmesh_) == 0x28, "NavMesh layout");
static_assert(offsetof(NavMesh, _refCount) == 0x30, "NavMesh layout");
static_assert(offsetof(NavMesh, pad00C) == 0x34, "NavMesh layout");
static_assert(offsetof(NavMesh, vertices) == 0x38, "NavMesh layout");
static_assert(offsetof(NavMesh, triangles) == 0x50, "NavMesh layout");
static_assert(offsetof(NavMesh, extraEdgeInfo) == 0x68, "NavMesh layout");
static_assert(offsetof(NavMesh, doorPortals) == 0x80, "NavMesh layout");
static_assert(offsetof(NavMesh, closedDoors) == 0x98, "NavMesh layout");
static_assert(offsetof(NavMesh, coverArray) == 0xB0, "NavMesh layout");
static_assert(offsetof(NavMesh, meshGrid) == 0xC8, "NavMesh layout");
static_assert(offsetof(NavMesh, obstacles) == 0xF8, "NavMesh layout");
static_assert(offsetof(NavMesh, triangleToObstacleMap) == 0x110, "NavMesh layout");
static_assert(offsetof(NavMesh, disabledLinksA) == 0x118, "NavMesh layout");
static_assert(offsetof(NavMesh, parentCell) == 0x130, "NavMesh layout");
static_assert(offsetof(NavMesh, navmeshInfo) == 0x138, "NavMesh layout");
