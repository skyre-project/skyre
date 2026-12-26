// BaseExtraList -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BaseExtraList/BaseExtraList.cpp, src/shared/tesforms/BaseExtraList/BaseExtraList_p2.cpp, src/shared/tesforms/BaseExtraList/BaseExtraList_p3.cpp, src/shared/tesforms/BaseExtraList/BaseExtraList_p4.cpp, src/shared/tesforms/BaseExtraList/BaseExtraList_p5.cpp, src/shared/tesforms/BaseExtraList/BaseExtraList_p6.cpp, src/shared/tesforms/BaseExtraList/BaseExtraList_p7.cpp, src/shared/tesforms/BaseExtraList/BaseExtraList_p15.cpp, src/shared/tesforms/BaseExtraList/BaseExtraList_p16.cpp, src/shared/tesforms/TESObjectREFR/BaseExtraList.cpp, src/shared/tesforms/TESObjectREFR/BaseExtraList_p2.cpp, src/shared/tesforms/BaseExtraList/BaseExtraList_p10.cpp, src/shared/tesforms/BaseExtraList/BaseExtraList_p13.cpp, src/shared/tesforms/BaseExtraList/BaseExtraList_p14.cpp, src/shared/tesforms/BaseExtraList/BaseExtraList_p8.cpp, src/shared/tesforms/BaseExtraList/BaseExtraList_p9.cpp, src/shared/tesforms/BaseExtraList/BaseExtraList_p10.cpp, src/shared/tesforms/BaseExtraList/BaseExtraList_p11.cpp, src/shared/tesforms/BaseExtraList/BaseExtraList_p12.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "skd_ints.h"

struct BSExtraData;
struct ExtraPresenceBits;
struct BaseExtraList;

struct Struct_140164bd0;  // classhdr: method type
struct TESPackage;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct BGSEncounterZone;  // classhdr: method type
struct CellMopp;  // classhdr: method type
struct TESRegionList;  // classhdr: method type
struct ExtraRoomRefDataBlock;  // classhdr: method type
struct Opaque_140173800_out__p;  // classhdr: method type
struct Character;  // classhdr: method type
struct BGSMessage;  // classhdr: method type
struct TESQuest;  // classhdr: method type
struct BGSKeyword;  // classhdr: method type
struct SeenData;  // classhdr: method type
struct ActorCause;  // classhdr: method type
struct BGSLocation;  // classhdr: method type
struct BSMultiBound;  // classhdr: method type
struct BSPortal;  // classhdr: method type
struct MultiBoundMarkerData;  // classhdr: method type
struct Struct_1402ddd00;  // classhdr: method type
struct TrespassPackage;  // classhdr: method type
struct Struct_140339670;  // classhdr: method type
struct Struct_1402f3330;  // classhdr: method type
struct LinkedRefListNode;  // classhdr: method type
struct BSOcclusionBox;  // classhdr: method type
struct BSMultiBoundRoom;  // classhdr: method type
struct BGSLightingTemplate;  // classhdr: method type
struct TESImageSpace;  // classhdr: method type
struct BGSPrimitiveBox;  // classhdr: method type
struct Actor;  // classhdr: method type
struct bhkWorld;  // classhdr: method type
struct BGSWaterCollisionManager__bhkPlaceableWater;  // classhdr: method type
struct BGSWaterCollisionManager__bhkAutoWater;  // classhdr: method type
struct ExtraTextDisplayData;  // classhdr: method type
struct TESObjectCELL;  // classhdr: method type
struct BaseExtraList_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BaseExtraList* self, unsigned int flags);
};
static_assert(sizeof(BaseExtraList_vtbl) == 0x8, "BaseExtraList vtable");

struct BaseExtraList {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BaseExtraList();                    // slot 000

    // flat union member was: const BaseExtraList_vtbl* vtbl;               // classhdr: vtable access

    BSExtraData* data;                        // 08
    ExtraPresenceBits* presence;              // 10  PresenceBitfield*  (retail code: ExtraPresenceBits)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct();                         // sub_140156960
    SKD_METHOD BSExtraData* AddExtraData(BSExtraData* node /* src: GUESS (high) */); // sub_140156dc0
    SKD_METHOD void* TransferExtraData(BSExtraData* extra /* src: GUESS (medium) */, BaseExtraList* owner /* src: GUESS (low) */); // sub_140157170
    SKD_METHOD bool GetExtraFlag(bool* outFlag /* src: GUESS (medium) */); // sub_140164740
    SKD_METHOD void* GetInventoryOwnerRef();            // sub_140164c20
    SKD_METHOD unsigned* GetCount(unsigned* out /* src: GUESS (medium) caller-supplied result slot */); // sub_140164c80
    SKD_METHOD unsigned char GetLookupFlagBit0();       // sub_140164cf0
    SKD_METHOD unsigned char IsGhost();                 // sub_140164d20
    SKD_METHOD int GetExtraLevel();                     // sub_140164e20
    SKD_METHOD void PropagateLinkedRefChild(TESObjectREFR* src /* src: GUESS (low) (hashed key source passed to sub_1402f60c0) */); // sub_140167ae0
    SKD_METHOD void VisitExtraHandleRefs(void** visitor /* src: GUESS (medium) visitor object called per pair */); // sub_140167c20
    SKD_METHOD bool HasExtraData93();                   // sub_140169bf0
    SKD_METHOD void* GetPoison();                       // sub_140169c30
    SKD_METHOD void* sub_14016e0c0();                   // sub_14016e0c0
    SKD_METHOD CellMopp* GetAttachedNodePtr();          // sub_14016f330
    SKD_METHOD unsigned long long GetKeyedRecordValue_14016f930(); // sub_14016f930
    SKD_METHOD void SetExtraRoomRefData(ExtraRoomRefDataBlock* roomData /* src: GUESS (medium) */); // sub_14016bfa0
    SKD_METHOD void RemoveAll(bool destroy /* src: GUESS (high) (selects delete vs drop of chain) */); // sub_140156a90
    __declspec(noinline) void Remove(BSExtraData* entry /* src: GUESS (high) */, bool destroy /* src: GUESS (high) */); // sub_140156ea0
    SKD_METHOD void RemoveExtra(int type /* src: GUESS (medium) */);  // sub_140157020
    SKD_METHOD unsigned long long GetKeyedRecordValue_1401732b0(); // sub_1401732b0
    SKD_METHOD unsigned int GetCharge();                // sub_1401732e0
    SKD_METHOD void* GetExtraRefTarget();               // sub_140173d00
    SKD_METHOD unsigned long long sub_140173ee0();      // sub_140173ee0
    SKD_METHOD BaseExtraList* Destruct_14017c090(unsigned char flags /* src: GUESS (high) */); // sub_14017c090
    SKD_METHOD void SetRagDollData(Character* src /* src: GUESS (medium) (payload block to copy into the kRagDollData extra; null means remove) */); // sub_140161fb0
    SKD_METHOD void GetDroppedItemRef(void* out__p);    // sub_1401665f0
    SKD_METHOD void GetFirstValidDroppedItem(void* out__p); // sub_1401667d0
    SKD_METHOD void SetSeenData(SeenData* seenValue /* src: GUESS (low) */); // sub_14016e5c0
    __declspec(noinline) BSExtraData* GetExtraByType(unsigned long long typeId /* src: GUESS (medium) */); // sub_14017e840
    SKD_METHOD void RemoveExtraByType(unsigned long long type /* src: GUESS (medium) */); // sub_14017f8b0
    SKD_METHOD void NotifyLinkedRefsOnDestroy(TESObjectREFR* ctx /* src: GUESS (low) */, long long notifyRefs /* src: GUESS (medium) */, long long param4 /* src: GUESS (low) */); // sub_140167990
    SKD_METHOD void AddChildPair(unsigned* refHandle /* src: GUESS (medium) */, long long childKey /* src: GUESS (medium) */); // sub_140167cf0
    SKD_METHOD void RemoveChildActivateRef(TESObjectREFR* refr /* src: GUESS (medium) record whose handle is the match key */, long long arg3 /* src: GUESS (low) not used in this body */, long long freeArg /* src: GUESS (low) forwarded to sub_14017f3f0 */); // sub_140168f60
    SKD_METHOD void SetStartingPosition(BGSLocation* value /* src: GUESS (low) */, long long unusedArg3 /* src: GUESS (low) */, long long unusedArg4 /* src: GUESS (low) */); // sub_14016a370
    SKD_METHOD void SetMultiBound(BSMultiBound* multiBound /* src: GUESS (high) */); // sub_14016a8a0
    SKD_METHOD void SetLinkedRefExtra(BSPortal* newRef /* src: GUESS (medium) */); // sub_14016abf0
    SKD_METHOD void SetExtraFlagByte(int value /* src: GUESS (medium) */); // sub_140170980
    SKD_METHOD void ClearLoadFlags(int mask /* src: GUESS (medium) bit mask to clear */); // sub_140170ad0
    SKD_METHOD void SetLastFinishedSequence(void* sequence /* src: GUESS (medium) */); // sub_140162670
    SKD_METHOD void GetOrCreateExtraAndApply(MultiBoundMarkerData* payload /* src: GUESS (low) */); // sub_14016a770
    SKD_METHOD char* GetCubeMapPath();                  // sub_140173340
    SKD_METHOD void RemoveAllDefault(bool destroy);     // sub_140156bc0
    SKD_METHOD void ClearExtraByTypeLocked();           // sub_1401678f0
    SKD_METHOD void sub_140173b00(TESObjectREFR* actor /* src: GUESS (medium) */); // sub_140173b00
    SKD_METHOD void RemoveExtraDataIf(bool destroy /* src: GUESS (high) */); // sub_140157590
    SKD_METHOD void RemoveLinkedRefChild(int* value /* src: GUESS (medium) */); // sub_140167f30
    SKD_METHOD unsigned char IsWornFlagSet();           // sub_1401647c0
    SKD_METHOD unsigned char IsPresenceBitSet();        // sub_140164840
    SKD_METHOD __int64 ClearLastExtraAll();             // sub_140156860
    SKD_METHOD BSExtraData* GetComponentByTypeId(int id); // sub_1401571c0
    SKD_METHOD long long SetFromAlias(TESQuest* alias /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */); // sub_140163a10
    SKD_METHOD char* GetTypedFieldData();               // sub_140164390
    SKD_METHOD float GetSettingFloatOrDefault();        // sub_1401648c0
    SKD_METHOD void* GetDefaultActivateText();          // sub_140164ee0
    SKD_METHOD long long SetChildNodeFlag04(bool setFlag /* src: GUESS (medium) */); // sub_1401658a0
    SKD_METHOD bool TESForm_FindPairFirstBySecond(unsigned long long target /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */); // sub_140167860
    SKD_METHOD void BroadcastToLinkedTargets(TESObjectREFR* src /* src: GUESS (low) */); // sub_140167b80
    SKD_METHOD unsigned int GetKeyedRecordValue_140169d90(); // sub_140169d90
    SKD_METHOD unsigned int* GetExtraIntArrayElement(unsigned int* out /* src: GUESS (medium) */, int idx /* src: GUESS (medium) */); // sub_14016b1b0
    SKD_METHOD void AddToValueSet(int* value /* src: GUESS (medium) */, long long param3 /* src: GUESS (low) */, long long param4 /* src: GUESS (low) */); // sub_14016b520
    SKD_METHOD void SetExtraDataValue(BGSLightingTemplate* value /* src: GUESS (medium) */); // sub_14016bbf0
    SKD_METHOD void SetLightValue(float lightValue /* src: GUESS (low) */, long long param_3 /* src: GUESS (low) */, long long param_4 /* src: GUESS (low) */); // sub_14016c670
    SKD_METHOD unsigned char GetExtraDataByteField();   // sub_14016cb90
    SKD_METHOD char* GetExtraDataPayload_14016cfd0();   // sub_14016cfd0
    SKD_METHOD void ClearExtraDataNodeList();           // sub_14016d630
    SKD_METHOD unsigned long long GetKeyedFieldValue(); // sub_14016e090
    SKD_METHOD unsigned long long GetKeyedRecordValue_14016efc0(); // sub_14016efc0
    SKD_METHOD void SetExtraRef(bhkWorld* newRef /* src: GUESS (medium) */); // sub_14016f000
    SKD_METHOD void SetEditorIDExtra(long long handle /* src: GUESS (low) */); // sub_140170390
    SKD_METHOD unsigned int* SetStartingPositionInternal(TESObjectREFR* newEntry /* src: GUESS (medium) */, unsigned int* pos /* src: GUESS (high) */, unsigned int* rot /* src: GUESS (high) */, long long location /* src: GUESS (medium) */); // sub_140170660
    SKD_METHOD float GetExtraFloatOrDefault();          // sub_140170c50
    SKD_METHOD void SetHeadTrackingWeight(float weight /* src: GUESS (medium) */, long long unused_3 /* src: GUESS (low) */, long long unused_4 /* src: GUESS (low) */); // sub_140171bb0
    SKD_METHOD void SetFavorCost(float favorCost /* src: GUESS (high) */, long long unk3 /* src: GUESS (low) */, long long unk4 /* src: GUESS (low) */); // sub_140171d20
    SKD_METHOD unsigned char GetKeyedRecordByte();      // sub_140172690
    SKD_METHOD long long GetAliasInstanceForQuest(Actor* arg /* src: GUESS (low) */); // sub_140172f60
    SKD_METHOD void SetCellWaterEnvMapName(char* envMapName /* src: GUESS (medium) */); // sub_140173380
    SKD_METHOD void ReleaseAndRemoveExtraA7();          // sub_1401738f0
    SKD_METHOD void SetRef(BGSWaterCollisionManager__bhkPlaceableWater* newRef /* src: GUESS (medium) */); // sub_140173bb0
    SKD_METHOD void SetWaterData(BGSWaterCollisionManager__bhkAutoWater* waterData /* src: GUESS (medium) */); // sub_140173f10
    SKD_METHOD unsigned long long GetRecordField0x10(); // sub_140174040
    SKD_METHOD void* ProcessVec3AgainstDefaultBuffer(float* vec /* src: GUESS (medium) */); // sub_140174140
    SKD_METHOD long long* GetNodeWorldPosition(float* outPos /* src: GUESS (medium) */); // sub_1401742a0
    SKD_METHOD BSExtraData* GetOrCreateExtra();         // sub_14015fcb0
    SKD_METHOD void SetExtraType0xA3(TESObjectCELL* cell /* src: GUESS (medium) */); // sub_140163740
    SKD_METHOD void SetAttachRef(int* value /* src: GUESS (medium) */); // sub_140165cf0
    SKD_METHOD void StopSoundCallBack();                // sub_14016edb0
    static SKD_METHOD void SetLastExtra(void* apList__p, BSExtraData* item /* src: FO4_PDB */ /* src: GUESS (medium) */); // sub_140156770
    SKD_METHOD unsigned long long ItemsInList();        // sub_1401573b0
    SKD_METHOD bool HasExtra(unsigned idx /* src: GUESS (medium) */); // sub_1401573e0
};

static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList layout");
static_assert(offsetof(BaseExtraList, data) == 0x08, "BaseExtraList layout");
static_assert(offsetof(BaseExtraList, presence) == 0x10, "BaseExtraList layout");
