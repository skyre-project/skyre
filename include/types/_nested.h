// small composite types embedded in the class headers (types/<Class>.h); layouts from CommonLib
// (powerof3 CommonLibSSE GPL-3.0-or-later / CommonLibSSE-NG MIT) or gen_type_headers.py MANUAL.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>

struct Actor;
struct ActorPackageData;
struct BGSArtObject;
struct BGSExplosion;
struct BGSImpactDataSet;
struct BGSKeyword;
struct BGSListForm;
struct BGSLocation;
struct BGSLocationRefType;
struct BGSMaterialObject;
struct BGSOutfit;
struct BGSProjectile;
struct BGSQuestObjective;
struct BGSSoundDescriptorForm;
struct BSExtraData;
struct BSLight;
struct BSNavmeshInfo;
struct BSPathingCell;
struct BSPathingDoor;
struct BSPathingLockData;
struct BSSoundMessage;
struct BShkbAnimationGraph;
struct IPackageData;
struct IUIMessageData;
struct NiSourceTexture;
struct NiTexture;
struct PackageLocation;
struct SpellItem;
struct TESBoundObject;
struct TESCondition;
struct TESConditionItem;
struct TESEffectShader;
struct TESFaction;
struct TESFile;
struct TESFileArray;
struct TESForm;
struct TESFullName;
struct TESIdleForm;
struct TESObjectCELL;
struct TESObjectLIGH;
struct TESObjectREFR;
struct TESPackage;
struct TESWorldSpace;
struct X3DAUDIO_CONE;
struct X3DAUDIO_DISTANCE_CURVE_POINT;
struct hkbVariableValue;

namespace clib {
// container templates: BSTArray<T> {data, capacity, size}; NiTArray<T> (NiTPrimitiveArray / NiTObjectArray:
// vtable, data, u16 capacity / freeIdx / size / growthSize); NiTLargeArray<T> (32-bit counts); BSSimpleList<T>
// {item, next}; BSTScatterTable = the header of BSTHashMap / BSTSet (entries untyped).
template <class T> struct BSTArray {
    union {
    void* data;  // 00
    T* items;  // 00
    };
    uint32_t capacity;  // 08
    uint32_t pad0C;  // 0C
    uint32_t size;  // 10
    uint32_t pad14;  // 14
};
static_assert(sizeof(BSTArray<void>) == 0x18, "BSTArray layout");

template <class T> struct BSScrapArray {  // BSTArray with a BSScrapArrayAllocator: allocator, data, capacity, size
    void* allocator;  // 00
    union {
    void* data;  // 08
    T* items;  // 08
    };
    uint32_t capacity;  // 10
    uint32_t pad14;  // 14
    uint32_t size;  // 18
    uint32_t pad1C;  // 1C
};
static_assert(sizeof(BSScrapArray<void>) == 0x20, "BSScrapArray layout");

template <class T> struct NiTArray {
    void* __vftable;  // 00
    T* data;  // 08
    uint16_t capacity;  // 10
    uint16_t freeIdx;  // 12
    uint16_t size;  // 14
    uint16_t growthSize;  // 16
};
static_assert(sizeof(NiTArray<void>) == 0x18, "NiTArray layout");

template <class T> struct NiTLargeArray {
    void* __vftable;  // 00
    T* data;  // 08
    uint32_t capacity;  // 10
    uint32_t freeIdx;  // 14
    uint32_t size;  // 18
    uint32_t growthSize;  // 1C
};
static_assert(sizeof(NiTLargeArray<void>) == 0x20, "NiTLargeArray layout");

template <class T> struct BSSimpleList {
    T item;  // 00
    BSSimpleList<T>* next;  // 08
};
static_assert(sizeof(BSSimpleList<void*>) == 0x10, "BSSimpleList layout");

template <int LOCAL> struct BSTSmallArray {  // BSTSmallArray<T, N>: LOCAL = the bytes of its N inline elements
    uint32_t capacity;  // 00  (31 bits, top bit: the elements are local)
    uint32_t pad04;  // 04
    union {
    void* data;  // 08
    unsigned char local[LOCAL];  // 08
    };
    uint32_t size;
    uint32_t padEnd;
};
static_assert(sizeof(BSTSmallArray<8>) == 0x18, "BSTSmallArray layout");

struct BSTScatterTable {
    uint64_t pad00;  // 00
    uint32_t pad08;  // 08
    uint32_t capacity;  // 0C
    uint32_t free;  // 10
    uint32_t good;  // 14
    void* sentinel;  // 18
    uint64_t allocPad;  // 20
    void* entries;  // 28
};
static_assert(sizeof(BSTScatterTable) == 0x30, "BSTScatterTable layout");

// BSTScatterTable from its +8 on: what the out-of-line insert / find / grow functions of most instances receive
struct BSTScatterTableBody {
    uint32_t pad00;  // 00
    uint32_t capacity;  // 04
    uint32_t free;  // 08
    uint32_t good;  // 0C
    void* sentinel;  // 10
    uint64_t allocPad;  // 18
    void* entries;  // 20
};
static_assert(sizeof(BSTScatterTableBody) == 0x28, "BSTScatterTableBody layout");

struct TESFileContainer {
    TESFileArray* array;  // 00
};
static_assert(sizeof(TESFileContainer) == 0x8, "TESFileContainer layout");

struct NiPoint3 {
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 layout");

struct OBJ_REFR {
    TESBoundObject* objectReference;  // 00
    clib::NiPoint3 angle;  // 08
    clib::NiPoint3 location;  // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR layout");

struct BaseExtraList {
    unsigned char _pad_0[0x8];
    BSExtraData* data;  // 08
    void* presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList layout");

struct BSReadWriteLock {
    uint32_t _writerThread;  // 00
    uint32_t _lock;  // 04
};
static_assert(sizeof(BSReadWriteLock) == 0x8, "BSReadWriteLock layout");

struct ExtraDataList {
    clib::BaseExtraList _extraData;  // 00
    clib::BSReadWriteLock _lock;  // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList layout");

struct BSSpinLock {
    uint32_t owningThread;  // 00
    uint32_t lockCount;  // 04
};
static_assert(sizeof(BSSpinLock) == 0x8, "BSSpinLock layout");

struct ActorState__ActorState1 {
    uint32_t lifeState;  // 00
};
static_assert(sizeof(ActorState__ActorState1) == 0x4, "ActorState__ActorState1 layout");

struct ActorState__ActorState2 {
    uint32_t weaponState;  // 00
};
static_assert(sizeof(ActorState__ActorState2) == 0x4, "ActorState__ActorState2 layout");

struct AITimeStamp {
    float timeStamp;  // 00
};
static_assert(sizeof(AITimeStamp) == 0x4, "AITimeStamp layout");

struct ActorValueStorage {
    unsigned char baseValues[0x10];  // 00
    unsigned char modifiers[0x10];  // 10
};
static_assert(sizeof(ActorValueStorage) == 0x20, "ActorValueStorage layout");

struct Modifiers {
    float modifiers[3];  // 00
};
static_assert(sizeof(Modifiers) == 0xC, "Modifiers layout");

struct BV_Actor_unk290 {
    float unk00;  // 00
    unsigned char _pad_4[0x24];
};
static_assert(sizeof(BV_Actor_unk290) == 0x28, "BV_Actor_unk290 layout");

struct NiMatrix3 {
    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 layout");

struct NiTransform {
    clib::NiMatrix3 rotate;  // 00
    clib::NiPoint3 translate;  // 24
    float scale;  // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform layout");

struct BSSoundHandle {
    uint32_t soundID;  // 00
    bool assumeSuccess;  // 04
    uint8_t pad05;  // 05
    uint16_t pad06;  // 06
    uint32_t state;  // 08
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle layout");

struct ModelDBHandle {
    void* entry;  // 00
};
static_assert(sizeof(ModelDBHandle) == 0x8, "ModelDBHandle layout");

struct NiNPShortPoint3 {
    int16_t x;  // 00
    int16_t y;  // 02
    int16_t z;  // 04
};
static_assert(sizeof(NiNPShortPoint3) == 0x6, "NiNPShortPoint3 layout");

struct TESBoundObject__BOUND_DATA {
    clib::NiNPShortPoint3 boundMin;  // 00
    clib::NiNPShortPoint3 boundMax;  // 06
};
static_assert(sizeof(TESBoundObject__BOUND_DATA) == 0xC, "TESBoundObject__BOUND_DATA layout");

struct ACTOR_BASE_DATA {
    uint32_t actorBaseFlags;  // 00
    int16_t magickaOffset;  // 04
    int16_t staminaOffset;  // 06
    uint16_t level;  // 08
    uint16_t calcLevelMin;  // 0A
    uint16_t calcLevelMax;  // 0C
    uint16_t speedMult;  // 0E
    uint16_t baseDisposition;  // 10
    uint16_t templateUseFlags;  // 12
    int16_t healthOffset;  // 14
    int16_t bleedoutOverride;  // 16
};
static_assert(sizeof(ACTOR_BASE_DATA) == 0x18, "ACTOR_BASE_DATA layout");

struct FACTION_RANK {
    TESFaction* faction;  // 00
    int8_t rank;  // 08
    uint8_t pad09;  // 09
    uint16_t pad0A;  // 0A
    uint32_t pad0C;  // 0C
};
static_assert(sizeof(FACTION_RANK) == 0x10, "FACTION_RANK layout");

struct AIDATA_GAME {
    bool aggression1;  // 00
    bool energyLevel4;  // 01
    bool aggroRadiusBehaviour;  // 02
    uint8_t pad3;  // 03
    uint16_t aggroRadius[3];  // 04
    bool noSlowApproach;  // 0A
    uint8_t padB;  // 0B
};
static_assert(sizeof(AIDATA_GAME) == 0xC, "AIDATA_GAME layout");

struct PackageList {
    clib::BSSimpleList<TESPackage*> packages;  // 00
};
static_assert(sizeof(PackageList) == 0x10, "PackageList layout");

struct BSFixedString {
    char* data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString layout");

struct TESNPC__Skills {
    uint8_t values[18];  // 00
    uint8_t offsets[18];  // 12
    uint16_t health;  // 24
    uint16_t magicka;  // 26
    uint16_t stamina;  // 28
    uint16_t pad2A;  // 2A
    float farawayModelDistance;  // 2C
};
static_assert(sizeof(TESNPC__Skills) == 0x30, "TESNPC__Skills layout");

struct Color {
    uint8_t red;  // 00
    uint8_t green;  // 01
    uint8_t blue;  // 02
    uint8_t alpha;  // 03
};
static_assert(sizeof(Color) == 0x4, "Color layout");

struct BV_BSGameSound_requests {
    int32_t unk00;  // 00
    uint32_t unk04;  // 04
    void* unk08;  // 08
    uint32_t unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(BV_BSGameSound_requests) == 0x18, "BV_BSGameSound_requests layout");

struct SoundMessageList {
    BSSoundMessage* head;  // 00
    BSSoundMessage* tail;  // 08
};
static_assert(sizeof(SoundMessageList) == 0x10, "SoundMessageList layout");

struct BSResource__ID {
    uint32_t fileCRC;  // 00  // src: GUESS (confidence: high) (GenerateFromPath stores the CRC of the file name here) (old: dir)
    uint32_t ext;  // 04  // src: FO4_PDB +0x4
    uint8_t dirCRC[4];  // 08  // src: GUESS (confidence: high) (GenerateFromPath stores the CRC of the directory part of the path here)
};
static_assert(sizeof(BSResource__ID) == 0xC, "BSResource__ID layout");

struct X3DAUDIO_DISTANCE_CURVE_POINT {
    float Distance;  // 00
    float DSPSetting;  // 04
};
static_assert(sizeof(X3DAUDIO_DISTANCE_CURVE_POINT) == 0x8, "X3DAUDIO_DISTANCE_CURVE_POINT layout");

struct X3DAUDIO_DSP_SETTINGS {
    void* pMatrixCoefficients;  // 00
    void* pDelayTimes;  // 08
    uint32_t SrcChannelCount;  // 10
    uint32_t DstChannelCount;  // 14
    float LPFDirectCoefficient;  // 18
    float LPFReverbCoefficient;  // 1C
    float ReverbLevel;  // 20
    float DopplerFactor;  // 24
    float EmitterToListenerAngle;  // 28
    float EmitterToListenerDistance;  // 2C
    float EmitterVelocityComponent;  // 30
    float ListenerVelocityComponent;  // 34
};
static_assert(sizeof(X3DAUDIO_DSP_SETTINGS) == 0x38, "X3DAUDIO_DSP_SETTINGS layout");

struct X3DAUDIO_EMITTER {
    X3DAUDIO_CONE* pCone;  // 00
    unsigned char OrientFront[0xC];  // 08
    unsigned char OrientTop[0xC];  // 14
    unsigned char Position[0xC];  // 20
    unsigned char Velocity[0xC];  // 2C
    float InnerRadius;  // 38
    float InnerRadiusAngle;  // 3C
    uint32_t ChannelCount;  // 40
    float ChannelRadius;  // 44
    void* pChannelAzimuths;  // 48
    void* pVolumeCurve;  // 50
    void* pLFECurve;  // 58
    void* pLPFDirectCurve;  // 60
    void* pLPFReverbCurve;  // 68
    void* pReverbCurve;  // 70
    float CurveDistanceScalar;  // 78
    float DopplerScalar;  // 7C
};
static_assert(sizeof(X3DAUDIO_EMITTER) == 0x80, "X3DAUDIO_EMITTER layout");

struct X3DAUDIO_CONE {
    float InnerAngle;  // 00
    float OuterAngle;  // 04
    float InnerVolume;  // 08
    float OuterVolume;  // 0C
    float InnerLPF;  // 10
    float OuterLPF;  // 14
    float InnerReverb;  // 18
    float OuterReverb;  // 1C
};
static_assert(sizeof(X3DAUDIO_CONE) == 0x20, "X3DAUDIO_CONE layout");

struct BGSLocalizedStringDL {
    uint32_t id;  // 00
};
static_assert(sizeof(BGSLocalizedStringDL) == 0x4, "BGSLocalizedStringDL layout");

struct BIPED_MODEL {
    uint32_t bipedObjectSlots;  // 00
    uint32_t armorType;  // 04
};
static_assert(sizeof(BIPED_MODEL) == 0x8, "BIPED_MODEL layout");

struct TESModel {
    void* __vftable;  // 00
    clib::BSFixedString model;  // 08
    void* textures;  // 10
    void* addons;  // 18
    uint16_t numTextures;  // 20
    uint16_t numAddons;  // 22
    uint32_t pad24;  // 24
};
static_assert(sizeof(TESModel) == 0x28, "TESModel layout");

struct RACE_DATA__SkillBoost {
    uint8_t skill;  // 00
    uint8_t bonus;  // 01
};
static_assert(sizeof(RACE_DATA__SkillBoost) == 0x2, "RACE_DATA__SkillBoost layout");

struct RACE_DATA {
    clib::RACE_DATA__SkillBoost skillBoosts[7];  // 00
    uint16_t pad0E;  // 0E
    float height[2];  // 10
    float weight[2];  // 18
    uint32_t flags;  // 20
    float startingHealth;  // 24
    float startingMagicka;  // 28
    float startingStamina;  // 2C
    float baseCarryWeight;  // 30
    float baseMass;  // 34
    float accelerate;  // 38
    float decelerate;  // 3C
    uint32_t raceSize;  // 40
    uint32_t headObject;  // 44
    uint32_t hairObject;  // 48
    float injuredHealthPercent;  // 4C
    uint32_t shieldObject;  // 50
    float healthRegen;  // 54
    float magickaRegen;  // 58
    float staminaRegen;  // 5C
    float unarmedDamage;  // 60
    float unarmedReach;  // 64
    uint32_t bodyObject;  // 68
    float aimAngleTolerance;  // 6C
    float flightRadius;  // 70
    float angleAccelerate;  // 74
    float angleTolerance;  // 78
    uint32_t flags2;  // 7C
    clib::NiPoint3 mountOffset;  // 80
    clib::NiPoint3 dismountOffset;  // 8C
    clib::NiPoint3 mountCameraOffset;  // 98
};
static_assert(sizeof(RACE_DATA) == 0xA4, "RACE_DATA layout");

struct TESRace__UnkData {
    void* unkHashes;  // 00
    uint32_t numUnkHashes1;  // 08
    uint32_t pad0C;  // 0C
    uint32_t numUnkHashes2;  // 10
    uint32_t pad14;  // 14
};
static_assert(sizeof(TESRace__UnkData) == 0x18, "TESRace__UnkData layout");

struct TESWeather__Data__Color3 {
    int8_t red;  // 00
    int8_t green;  // 01
    int8_t blue;  // 02
};
static_assert(sizeof(TESWeather__Data__Color3) == 0x3, "TESWeather__Data__Color3 layout");

struct TESWeather__Data {
    uint8_t windSpeed;  // 00
    int8_t unk01;  // 01
    int8_t unk02;  // 02
    int8_t transDelta;  // 03
    int8_t sunGlare;  // 04
    int8_t sunDamage;  // 05
    int8_t precipitationBeginFadeIn;  // 06
    int8_t precipitationEndFadeOut;  // 07
    int8_t thunderLightningBeginFadeIn;  // 08
    int8_t thunderLightningEndFadeOut;  // 09
    int8_t thunderLightningFrequency;  // 0A
    uint8_t flags;  // 0B
    clib::TESWeather__Data__Color3 lightningColor;  // 0C
    int8_t visualEffectBegin;  // 0F
    int8_t visualEffectEnd;  // 10
    int8_t windDirection;  // 11
    int8_t windDirectionRange;  // 12
    int8_t unk13;  // 13
};
static_assert(sizeof(TESWeather__Data) == 0x14, "TESWeather__Data layout");

struct TESWeather__FogData {
    float dayNear;  // 00
    float dayFar;  // 04
    float nightNear;  // 08
    float nightFar;  // 0C
    float dayPower;  // 10
    float nightPower;  // 14
    float dayMax;  // 18
    float nightMax;  // 1C
};
static_assert(sizeof(TESWeather__FogData) == 0x20, "TESWeather__FogData layout");

struct BV_TESWeather_sounds {
    uint64_t unk00;  // 00
    void* unk08;  // 08
};
static_assert(sizeof(BV_TESWeather_sounds) == 0x10, "BV_TESWeather_sounds layout");

struct BGSDirectionalAmbientLightingColors__Directional {
    unsigned char x[0x8];  // 00
    unsigned char y[0x8];  // 08
    unsigned char z[0x8];  // 10
};
static_assert(sizeof(BGSDirectionalAmbientLightingColors__Directional) == 0x18, "BGSDirectionalAmbientLightingColors__Directional layout");

struct BGSDirectionalAmbientLightingColors {
    clib::BGSDirectionalAmbientLightingColors__Directional directional;  // 00
    clib::Color specular;  // 18
    float fresnelPower;  // 1C
};
static_assert(sizeof(BGSDirectionalAmbientLightingColors) == 0x20, "BGSDirectionalAmbientLightingColors layout");

struct BV_NiControllerSequence_interpArray {
    void* unk00;  // 00
};
static_assert(sizeof(BV_NiControllerSequence_interpArray) == 0x8, "BV_NiControllerSequence_interpArray layout");

struct BV_NiControllerSequence_idTagArray {
    void* unk00;  // 00
};
static_assert(sizeof(BV_NiControllerSequence_idTagArray) == 0x8, "BV_NiControllerSequence_idTagArray layout");

struct BV_NiControllerSequence_animNotes {
    void* unk00;  // 00
};
static_assert(sizeof(BV_NiControllerSequence_animNotes) == 0x8, "BV_NiControllerSequence_animNotes layout");

struct NiPlane {
    clib::NiPoint3 normal;  // 00
    float constant;  // 0C
};
static_assert(sizeof(NiPlane) == 0x10, "NiPlane layout");

struct NiFrustumPlanes {
    clib::NiPlane cullingPlanes[6];  // 00
    uint32_t activePlanes;  // 60
    uint32_t basePlaneStates;  // 64
    uint32_t unk68;  // 68
    uint32_t unk6C;  // 6C
};
static_assert(sizeof(NiFrustumPlanes) == 0x70, "NiFrustumPlanes layout");

struct NiColor {
    float red;  // 00
    float green;  // 04
    float blue;  // 08
};
static_assert(sizeof(NiColor) == 0xC, "NiColor layout");

struct BV_BGSMessageIcon_icon {
    void* unk00;  // 00
    clib::BSFixedString textureName;  // 08  src: COMMONLIB (TESIcon)
};
static_assert(sizeof(BV_BGSMessageIcon_icon) == 0x10, "BV_BGSMessageIcon_icon layout");

struct TESObjectWEAP__Data {
    void* rangedData;  // 00
    float speed;  // 08
    float reach;  // 0C
    float minRange;  // 10
    float maxRange;  // 14
    float animationAttackMult;  // 18
    float damageToWeaponMult;  // 1C
    float staggerValue;  // 20
    uint32_t hitBehavior;  // 24
    uint32_t skill;  // 28
    uint32_t resistance;  // 2C
    uint16_t flags2;  // 30
    uint8_t baseVATSToHitChance;  // 32
    uint8_t attackAnimation;  // 33
    uint8_t embeddedWeaponAV;  // 34
    uint8_t animationType;  // 35
    uint8_t flags;  // 36
    uint8_t unk37;  // 37
};
static_assert(sizeof(TESObjectWEAP__Data) == 0x38, "TESObjectWEAP__Data layout");

struct TESObjectWEAP__CriticalData {
    float prcntMult;  // 00
    uint32_t pad04;  // 04
    SpellItem* effect;  // 08
    uint16_t damage;  // 10
    uint8_t flags;  // 12
    uint8_t pad13;  // 13
    uint32_t pad14;  // 14
};
static_assert(sizeof(TESObjectWEAP__CriticalData) == 0x18, "TESObjectWEAP__CriticalData layout");

struct PACKAGE_DATA {
    uint32_t packFlags;  // 00
    uint8_t packType;  // 04
    uint8_t interruptOverrideType;  // 05
    uint8_t maxSpeed;  // 06
    uint8_t pad7;  // 07
    uint16_t foBehaviorFlags;  // 08
    uint16_t packageSpecificFlags;  // 0A
};
static_assert(sizeof(PACKAGE_DATA) == 0xC, "PACKAGE_DATA layout");

struct PACK_SCHED_DATA {
    int8_t month;  // 00
    int8_t dayOfWeek;  // 01
    int8_t date;  // 02
    int8_t hour;  // 03
    int8_t minute;  // 04
    uint8_t pad5;  // 05
    uint8_t pad6;  // 06
    uint8_t pad7;  // 07
    int32_t duration;  // 08
};
static_assert(sizeof(PACK_SCHED_DATA) == 0xC, "PACK_SCHED_DATA layout");

struct PackageSchedule {
    clib::PACK_SCHED_DATA psData;  // 00
};
static_assert(sizeof(PackageSchedule) == 0xC, "PackageSchedule layout");

struct TESCondition {
    TESConditionItem* head;  // 00
};
static_assert(sizeof(TESCondition) == 0x8, "TESCondition layout");

struct PackageEventAction__TopicData {
    uint32_t type;  // 00
    uint32_t pad04;  // 04
    void* topic;  // 08
};
static_assert(sizeof(PackageEventAction__TopicData) == 0x10, "PackageEventAction__TopicData layout");

struct PackageEventAction {
    TESIdleForm* idle;  // 00
    uint32_t type;  // 08
    uint32_t pad0C;  // 0C
    clib::PackageEventAction__TopicData topic;  // 10
};
static_assert(sizeof(PackageEventAction) == 0x20, "PackageEventAction layout");

struct StatsMenu__UnkData {
    void* unk00;  // 00
    uint32_t state;  // 08
    uint32_t unk0C;  // 0C
};
static_assert(sizeof(StatsMenu__UnkData) == 0x10, "StatsMenu__UnkData layout");

struct GFxValue {
    void* objectInterface;  // 00
    uint32_t type;  // 08
    uint32_t pad0C;  // 0C
    uint64_t value;  // 10
};
static_assert(sizeof(GFxValue) == 0x18, "GFxValue layout");

struct NiFrustum {
    float fLeft;  // 00
    float fRight;  // 04
    float fTop;  // 08
    float fBottom;  // 0C
    float fNear;  // 10
    float fFar;  // 14
    bool bOrtho;  // 18
    unsigned char _pad_19[0x3];
};
static_assert(sizeof(NiFrustum) == 0x1C, "NiFrustum layout");

struct NiBound {
    clib::NiPoint3 center;  // 00
    float radius;  // 0C
};
static_assert(sizeof(NiBound) == 0x10, "NiBound layout");

struct WORLD_MAP_DATA__CameraData {
    float minHeight;  // 00
    float maxHeight;  // 04
    float initialPitch;  // 08
};
static_assert(sizeof(WORLD_MAP_DATA__CameraData) == 0xC, "WORLD_MAP_DATA__CameraData layout");

struct WORLD_MAP_DATA {
    uint32_t usableWidth;  // 00
    uint32_t usableHeight;  // 04
    int16_t nwCellX;  // 08
    int16_t nwCellY;  // 0A
    int16_t seCellX;  // 0C
    int16_t seCellY;  // 0E
    clib::WORLD_MAP_DATA__CameraData cameraData;  // 10
};
static_assert(sizeof(WORLD_MAP_DATA) == 0x1C, "WORLD_MAP_DATA layout");

struct WORLD_MAP_OFFSET_DATA {
    float mapScale;  // 00
    float mapOffsetX;  // 04
    float mapOffsetY;  // 08
    float mapOffsetZ;  // 0C
};
static_assert(sizeof(WORLD_MAP_OFFSET_DATA) == 0x10, "WORLD_MAP_OFFSET_DATA layout");

struct NiPoint2 {
    float x;  // 00
    float y;  // 04
};
static_assert(sizeof(NiPoint2) == 0x8, "NiPoint2 layout");

struct BSString {
    char* data;  // 00
    uint16_t size;  // 08
    uint16_t capacity;  // 0A
    uint32_t pad0C;  // 0C
};
static_assert(sizeof(BSString) == 0x10, "BSString layout");

struct TESTexture {
    void* __vftable;  // 00
    clib::BSFixedString textureName;  // 08
};
static_assert(sizeof(TESTexture) == 0x10, "TESTexture layout");

struct BGSLargeRefData {
    clib::BSTScatterTable cellFormIDMap;  // 00
    clib::BSTScatterTable formIDCellMap;  // 30
    clib::BSTScatterTable cellFormIDMapFiltered;  // 60
};
static_assert(sizeof(BGSLargeRefData) == 0x90, "BGSLargeRefData layout");

struct NiQuaternion {
    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};
static_assert(sizeof(NiQuaternion) == 0x10, "NiQuaternion layout");

struct QUEST_DATA {
    float questDelayTime;  // 00
    uint16_t flags;  // 04
    int8_t priority;  // 06
    uint8_t questType;  // 07
};
static_assert(sizeof(QUEST_DATA) == 0x8, "QUEST_DATA layout");

struct QUEST_STAGE_DATA {
    uint16_t index;  // 00
    uint8_t flags;  // 02
    uint8_t pad3;  // 03
    uint32_t pad4;  // 04
};
static_assert(sizeof(QUEST_STAGE_DATA) == 0x8, "QUEST_STAGE_DATA layout");

struct TESQuestStage {
    clib::QUEST_STAGE_DATA data;  // 00
};
static_assert(sizeof(TESQuestStage) == 0x8, "TESQuestStage layout");

struct RefAttachTechniqueInput {
    void* __vftable;  // 00
    void* current3DRoot;  // 08
    void* attachedArt;  // 10
    uint32_t attachPoint;  // 18
    unsigned char _pad_1C[0x4];
    TESObjectREFR* actor;  // 20
    void* actorRace;  // 28
    void* physicsWorld;  // 30
    uint32_t collisionFilter;  // 38
    uint32_t pad3C;  // 3C
    clib::BSFixedString nodeName;  // 40
};
static_assert(sizeof(RefAttachTechniqueInput) == 0x48, "RefAttachTechniqueInput layout");

struct BGSSaveLoadBuffer {
    char* buffer;  // 00
};
static_assert(sizeof(BGSSaveLoadBuffer) == 0x8, "BGSSaveLoadBuffer layout");

struct BGSLoadGameSubBuffer {
    clib::BGSSaveLoadBuffer buffer;  // 00
};
static_assert(sizeof(BGSLoadGameSubBuffer) == 0x8, "BGSLoadGameSubBuffer layout");

struct BSGraphics__VertexDesc {
    uint64_t desc;  // 00
};
static_assert(sizeof(BSGraphics__VertexDesc) == 0x8, "BSGraphics__VertexDesc layout");

struct BV_MapMenu_localMapMenu {
    unsigned char _pad_0[0x303FC];
    uint8_t unk303FC;  // 303FC
    uint8_t unk303FD;  // 303FD
    char unk303FE;  // 303FE
    unsigned char _pad_303FF[0x1];
};
static_assert(sizeof(BV_MapMenu_localMapMenu) == 0x30400, "BV_MapMenu_localMapMenu layout");

struct MapMenuMarker {
    TESFullName* fullName;  // 00
    uint32_t ref;  // 08
    uint32_t pad0C;  // 0C
    char* customMarker;  // 10
    uint32_t type;  // 18
    uint32_t door;  // 1C
    int32_t index;  // 20
    uint32_t pad24;  // 24
    TESForm* form;  // 28
    uint8_t unk30;  // 30
    uint8_t pad31;  // 31
    uint16_t pad32;  // 32
    uint32_t pad34;  // 34
};
static_assert(sizeof(MapMenuMarker) == 0x38, "MapMenuMarker layout");

struct MapCamera {
    void* __vftable;  // 00
    unsigned char rotationInput[0x8];  // 08
    unsigned char translationInput[0xC];  // 10
    float zoomInput;  // 1C
    void* cameraRoot;  // 20
    void* currentState;  // 28
    bool enabled;  // 30
    uint8_t pad31;  // 31
    uint16_t pad32;  // 32
    uint32_t pad34;  // 34
    unsigned char unk38[0x8];  // 38
    unsigned char unk40[0xC];  // 40
    uint32_t unk4C;  // 4C
    TESWorldSpace* worldSpace;  // 50
    void* mapCameraCallbacks;  // 58  // src: GUESS (confidence: medium) +0x58
    uint32_t unk60;  // 60
    uint32_t unk64;  // 64
    void* unk68[2];  // 68
    void* unk78;  // 78
    void* unk80;  // 80
    uint8_t unk88;  // 88
    uint8_t pad89;  // 89
    uint16_t pad8A;  // 8A
    uint32_t pad8C;  // 8C
};
static_assert(sizeof(MapCamera) == 0x90, "MapCamera layout");

struct FORM {
    uint32_t form;  // 00
    uint32_t length;  // 04
    uint32_t flags;  // 08
    uint32_t formID;  // 0C
    uint32_t versionControl;  // 10
    uint16_t formVersion;  // 14
    uint16_t vcVersion;  // 16
};
static_assert(sizeof(FORM) == 0x18, "FORM layout");

struct BV_TESFile_fileData {
    unsigned char _pad_0[0x1C];
    uint32_t unk1C;  // 1C
    uint32_t unk20;  // 20
    unsigned char _pad_24[0x11C];
};
static_assert(sizeof(BV_TESFile_fileData) == 0x140, "BV_TESFile_fileData layout");

struct BV_TESFile_deletedFormTime {
    uint64_t unk00;  // 00
};
static_assert(sizeof(BV_TESFile_deletedFormTime) == 0x8, "BV_TESFile_deletedFormTime layout");

struct BSShaderProperty__RenderPassArray {
    void* head;  // 00
    uint64_t unk08;  // 08
};
static_assert(sizeof(BSShaderProperty__RenderPassArray) == 0x10, "BSShaderProperty__RenderPassArray layout");

struct BV_BSLightingShaderProperty_arrayQueue {
    int64_t unk00;  // 00
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(BV_BSLightingShaderProperty_arrayQueue) == 0x30, "BV_BSLightingShaderProperty_arrayQueue layout");

struct BV_BSLightingShaderProperty_shadowMapOrMaskPasses {
    void* unk00;  // 00
    uint64_t unk08;  // 08
};
static_assert(sizeof(BV_BSLightingShaderProperty_shadowMapOrMaskPasses) == 0x10, "BV_BSLightingShaderProperty_shadowMapOrMaskPasses layout");

struct BV_BSLightingShaderProperty_occlusionPasses {
    uint64_t unk00;  // 00
    uint64_t unk08;  // 08
};
static_assert(sizeof(BV_BSLightingShaderProperty_occlusionPasses) == 0x10, "BV_BSLightingShaderProperty_occlusionPasses layout");

struct BV_BSLightingShaderProperty_volumetricShadowUtilityPasses {
    void* unk00;  // 00
    uint64_t unk08;  // 08
};
static_assert(sizeof(BV_BSLightingShaderProperty_volumetricShadowUtilityPasses) == 0x10, "BV_BSLightingShaderProperty_volumetricShadowUtilityPasses layout");

struct NiColorA {
    float red;  // 00
    float green;  // 04
    float blue;  // 08
    float alpha;  // 0C
};
static_assert(sizeof(NiColorA) == 0x10, "NiColorA layout");

struct BSShaderPropertyLightData {
    clib::BSTArray<BSLight*> lights;  // 00
    int32_t lightListFence;  // 18
    uint32_t activeLightMask;  // 1C
    bool lightListChanged;  // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(BSShaderPropertyLightData) == 0x28, "BSShaderPropertyLightData layout");

struct NiTPointerList {
    void* head;  // 00
    void* tail;  // 08
    uint32_t numItems;  // 10
    uint32_t pad14;  // 14
};
static_assert(sizeof(NiTPointerList) == 0x18, "NiTPointerList layout");

struct BSShaderAccumulator__SunOcclusionTest {
    void* occlusionQuery;  // 00
    float percentOccluded;  // 08
    uint32_t pixelCount;  // 0C
    uint32_t frameCount;  // 10
    bool waiting;  // 14
    unsigned char _pad_15[0x3];
};
static_assert(sizeof(BSShaderAccumulator__SunOcclusionTest) == 0x18, "BSShaderAccumulator__SunOcclusionTest layout");

struct ActiveEffectReferenceEffectController {
    void* __vftable;  // 00
    void* effect;  // 08
    uint32_t target;  // 10
    clib::NiPoint3 windPoint;  // 14
};
static_assert(sizeof(ActiveEffectReferenceEffectController) == 0x20, "ActiveEffectReferenceEffectController layout");

struct BV_BGSMusicSingleTrack_finaleHandle {
    uint8_t unk00;  // 00
    unsigned char _pad_1[0x3];
    uint32_t unk04;  // 04
};
static_assert(sizeof(BV_BGSMusicSingleTrack_finaleHandle) == 0x8, "BV_BGSMusicSingleTrack_finaleHandle layout");

struct OBJ_ARMA {
    int8_t priorities[2];  // 00
    int8_t modelRange[2];  // 02
    int8_t unused[2];  // 04
    int8_t detectionSoundValue;  // 06
    uint8_t pad07;  // 07
    float weaponAdjust;  // 08
};
static_assert(sizeof(OBJ_ARMA) == 0xC, "OBJ_ARMA layout");

struct TESModelTextureSwap {
    void* __vftable;  // 00
    clib::BSFixedString model;  // 08
    void* textures;  // 10
    void* addons;  // 18
    uint16_t numTextures;  // 20
    uint16_t numAddons;  // 22
    uint32_t pad24;  // 24
    void* alternateTextures;  // 28
    uint32_t numAlternateTextures;  // 30
    uint32_t pad34;  // 34
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap layout");

struct BGSImpactData__IMPACT_DATA_DATA {
    float effectDuration;  // 00
    uint32_t orient;  // 04
    float angleThreshold;  // 08
    float placementRadius;  // 0C
    uint32_t soundLevel;  // 10
    uint8_t flags;  // 14
    uint8_t resultOverride;  // 15
    uint16_t unk16;  // 16
};
static_assert(sizeof(BGSImpactData__IMPACT_DATA_DATA) == 0x18, "BGSImpactData__IMPACT_DATA_DATA layout");

struct DECAL_DATA_DATA {
    float decalMinWidth;  // 00
    float decalMaxWidth;  // 04
    float decalMinHeight;  // 08
    float decalMaxHeight;  // 0C
    float depth;  // 10
    float shininess;  // 14
    float parallaxScale;  // 18
    int8_t parallaxPasses;  // 1C
    uint8_t flags;  // 1D
    uint16_t pad1E;  // 1E
    clib::Color color;  // 20
};
static_assert(sizeof(DECAL_DATA_DATA) == 0x24, "DECAL_DATA_DATA layout");

struct DecalData {
    clib::DECAL_DATA_DATA data;  // 00
};
static_assert(sizeof(DecalData) == 0x24, "DecalData layout");

struct hkArray {
    void* data;  // 00
    int32_t size;  // 08
    int32_t capacityAndFlags;  // 0C
};
static_assert(sizeof(hkArray) == 0x10, "hkArray layout");

struct BGSMessageIcon {
    void* __vftable;  // 00
    unsigned char icon[0x10];  // 08
};
static_assert(sizeof(BGSMessageIcon) == 0x18, "BGSMessageIcon layout");

struct BV_TESBipedModelForm_constraintTemplate {
    void* unk00;  // 00
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(BV_TESBipedModelForm_constraintTemplate) == 0x28, "BV_TESBipedModelForm_constraintTemplate layout");

struct WaterShaderData {
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
    float sunSpecularPower;  // 10
    float reflectionAmount;  // 14
    float fresnelAmount;  // 18
    uint32_t unk1C;  // 1C
    float aboveWaterFogDistNear;  // 20
    float aboveWaterFogDistFar;  // 24
    clib::Color shallowWaterColor;  // 28
    clib::Color deepWaterColor;  // 2C
    clib::Color reflectionWaterColor;  // 30
    uint32_t unk34;  // 34
    float unk38;  // 38
    float unk3C;  // 3C
    float unk40;  // 40
    float unk44;  // 44
    float displacementSize;  // 48
    float displacementForce;  // 4C
    float displacementVelocity;  // 50
    float displacementFalloff;  // 54
    float displacementDampener;  // 58
    float unk5C;  // 5C
    float noiseFalloff;  // 60
    float noiseWindDirectionA[3];  // 64
    float noiseWindSpeedA[3];  // 70
    float unk7C;  // 7C
    float unk80;  // 80
    float aboveWaterFogAmount;  // 84
    float unk88;  // 88
    float underwaterFogAmount;  // 8C
    float underwaterFogDistNear;  // 90
    float underwaterFogDistFar;  // 94
    float refractionMagnitude;  // 98
    float specularPower;  // 9C
    float unkA0;  // A0
    float specularRadius;  // A4
    float specularBrightness;  // A8
    float uvScaleA[3];  // AC
    float amplitudeA[3];  // B8
    float reflectionMagnitude;  // C4
    float sunSparkleMagnitude;  // C8
    float sunSpecularMagnitude;  // CC
    unsigned char depthProperties[0x10];  // D0
    float sunSparklePower;  // E0
    float flowmapScale;  // E4
};
static_assert(sizeof(WaterShaderData) == 0xE8, "WaterShaderData layout");

struct PlayerControlsData {
    clib::NiPoint2 moveInputVec;  // 00
    clib::NiPoint2 lookInputVec;  // 08
    clib::NiPoint2 prevMoveVec;  // 10
    clib::NiPoint2 prevLookVec;  // 18
    uint32_t pendingLookPitchInput;  // 20  // src: GUESS (confidence: medium) (added to the look Y input for AdjustLookPitch, then zeroed)
    bool autoMove;  // 24
    bool running;  // 25
    uint8_t hasUserInput;  // 26  // src: GUESS (confidence: medium) (cleared then set by ProcessEvent on input; the camera then leaves its current state)
    bool fovSlideMode;  // 27
    bool povScriptMode;  // 28
    bool povBeastMode;  // 29
    uint8_t checkHeldStates;  // 2A  // src: FO4_PDB +0x2A
    bool setupHeldStatesForRelease;  // 2B
    bool remapMode;  // 2C
    uint8_t unk2D;  // 2D
    uint16_t unk2E;  // 2E
};
static_assert(sizeof(PlayerControlsData) == 0x30, "PlayerControlsData layout");

struct CombatStyleGeneralData {
    float offensiveMult;  // 00
    float defensiveMult;  // 04
    float groupOffensiveMult;  // 08
    float meleeScoreMult;  // 0C
    float magicScoreMult;  // 10
    float rangedScoreMult;  // 14
    float shoutScoreMult;  // 18
    float unarmedScoreMult;  // 1C
    float staffScoreMult;  // 20
    float avoidThreatChance;  // 24
};
static_assert(sizeof(CombatStyleGeneralData) == 0x28, "CombatStyleGeneralData layout");

struct CombatStyleMeleeData {
    float attackIncapacitatedMult;  // 00
    float powerAttackIncapacitatedMult;  // 04
    float powerAttackBlockingMult;  // 08
    float bashMult;  // 0C
    float bashRecoilMult;  // 10
    float bashAttackMult;  // 14
    float bashPowerAttackMult;  // 18
    float specialAttackMult;  // 1C
};
static_assert(sizeof(CombatStyleMeleeData) == 0x20, "CombatStyleMeleeData layout");

struct CombatStyleCloseRangeData {
    float circleMult;  // 00
    float fallbackMult;  // 04
    float flankDistanceMult;  // 08
    float stalkTimeMult;  // 0C
};
static_assert(sizeof(CombatStyleCloseRangeData) == 0x10, "CombatStyleCloseRangeData layout");

struct CombatStyleLongRangeData {
    float strafeMult;  // 00
};
static_assert(sizeof(CombatStyleLongRangeData) == 0x4, "CombatStyleLongRangeData layout");

struct CombatStyleFlightData {
    float hoverChance;  // 00
    float diveBombChance;  // 04
    float groundAttackChance;  // 08
    float hoverTimeMult;  // 0C
    float groundAttackTimeMult;  // 10
    float perchAttackChance;  // 14
    float perchAttackTimeMult;  // 18
    float flyingAttackChance;  // 1C
};
static_assert(sizeof(CombatStyleFlightData) == 0x20, "CombatStyleFlightData layout");

struct BV_BShkbAnimationGraph_characterInstance {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
    unsigned char _pad_38[0x8];
    int64_t unk40;  // 40
    unsigned char _pad_48[0x8];
    void* unk50;  // 50
    unsigned char _pad_58[0x8];
    void* unk60;  // 60
    unsigned char _pad_68[0x18];
    void* unk80;  // 80
    void* unk88;  // 88
    unsigned char _pad_90[0x10];
};
static_assert(sizeof(BV_BShkbAnimationGraph_characterInstance) == 0xA0, "BV_BShkbAnimationGraph_characterInstance layout");

struct BV_BSWaterShaderProperty_simpleRenderPassList {
    void* unk00;  // 00
    int64_t unk08;  // 08
};
static_assert(sizeof(BV_BSWaterShaderProperty_simpleRenderPassList) == 0x10, "BV_BSWaterShaderProperty_simpleRenderPassList layout");

struct BV_TESCamera_rotationInput {
    float unk00;  // 00
    float unk04;  // 04
};
static_assert(sizeof(BV_TESCamera_rotationInput) == 0x8, "BV_TESCamera_rotationInput layout");

struct BV_PlayerCamera_tempReturnStates {
    int32_t unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
    unsigned char _pad_10[0x60];
};
static_assert(sizeof(BV_PlayerCamera_tempReturnStates) == 0x70, "BV_PlayerCamera_tempReturnStates layout");

struct BGSCameraShot__CAMERA_SHOT_DATA {
    uint32_t cameraAction;  // 00
    uint32_t location;  // 04
    uint32_t target;  // 08
    uint32_t flags;  // 0C
    float playerTimeMult;  // 10
    float targetTimeMult;  // 14
    float globalTimeMult;  // 18
    float maxTime;  // 1C
    float minTime;  // 20
    float targetPercentBetweenActors;  // 24
    float nearTargetDistance;  // 28
};
static_assert(sizeof(BGSCameraShot__CAMERA_SHOT_DATA) == 0x2C, "BGSCameraShot__CAMERA_SHOT_DATA layout");

struct ImageSpaceModifierData__HDR {
    unsigned char eyeAdaptSpeed[0x8];  // 00
    unsigned char bloomBlurRadius[0x8];  // 08
    unsigned char bloomThreshold[0x8];  // 10
    unsigned char bloomScale[0x8];  // 18
    unsigned char targetLum[0x10];  // 20
    unsigned char sunlightScale[0x8];  // 30
    unsigned char skyScale[0x8];  // 38
    unsigned char empty[0x30];  // 40
};
static_assert(sizeof(ImageSpaceModifierData__HDR) == 0x70, "ImageSpaceModifierData__HDR layout");

struct ImageSpaceModifierData__Bloom {
    unsigned char empty[0x18];  // 00
};
static_assert(sizeof(ImageSpaceModifierData__Bloom) == 0x18, "ImageSpaceModifierData__Bloom layout");

struct ImageSpaceModifierData__Cinematic {
    unsigned char saturation[0x8];  // 00
    unsigned char brightness[0x8];  // 08
    unsigned char contrast[0x8];  // 10
    unsigned char empty[0x8];  // 18
};
static_assert(sizeof(ImageSpaceModifierData__Cinematic) == 0x20, "ImageSpaceModifierData__Cinematic layout");

struct ImageSpaceModifierData__DOF {
    uint32_t strength;  // 00
    uint32_t distance;  // 04
    uint32_t range;  // 08
    bool useTarget;  // 0C
    uint8_t flags;  // 0D
    uint16_t pad0E;  // 0E
};
static_assert(sizeof(ImageSpaceModifierData__DOF) == 0x10, "ImageSpaceModifierData__DOF layout");

struct ImageSpaceModifierData {
    bool animatable;  // 00
    unsigned char _pad_1[0x3];
    float duration;  // 04
    clib::ImageSpaceModifierData__HDR hdr;  // 08
    clib::ImageSpaceModifierData__Bloom bloom;  // 78
    clib::ImageSpaceModifierData__Cinematic cinematic;  // 90
    uint32_t tintColor;  // B0
    uint32_t blurRadius;  // B4
    uint32_t doubleVisionStrength;  // B8
    uint32_t radialBlurStrength;  // BC
    uint32_t radialBlurRampUp;  // C0
    uint32_t radialBlurStart;  // C4
    bool useTargetForRadialBlur;  // C8
    uint8_t padC9;  // C9
    uint16_t padCA;  // CA
    clib::NiPoint2 radialBlurCenter;  // CC
    clib::ImageSpaceModifierData__DOF dof;  // D4
    uint32_t radialBlurRampDown;  // E4
    uint32_t radialBlurDownStart;  // E8
    uint32_t fadeColor;  // EC
    uint32_t motionBlurStrength;  // F0
};
static_assert(sizeof(ImageSpaceModifierData) == 0xF4, "ImageSpaceModifierData layout");

struct TESImageSpaceModifier__HDR {
    unsigned char eyeAdaptSpeed[0x10];  // 00
    unsigned char bloomBlurRadius[0x10];  // 10
    unsigned char bloomThreshold[0x10];  // 20
    unsigned char bloomScale[0x10];  // 30
    unsigned char targetLum[0x20];  // 40
    unsigned char sunlightScale[0x10];  // 60
    unsigned char skyScale[0x10];  // 70
    unsigned char empty[0x60];  // 80
};
static_assert(sizeof(TESImageSpaceModifier__HDR) == 0xE0, "TESImageSpaceModifier__HDR layout");

struct TESImageSpaceModifier__Bloom {
    unsigned char empty[0x30];  // 00
};
static_assert(sizeof(TESImageSpaceModifier__Bloom) == 0x30, "TESImageSpaceModifier__Bloom layout");

struct TESImageSpaceModifier__Cinematic {
    unsigned char saturation[0x10];  // 00
    unsigned char brightness[0x10];  // 10
    unsigned char contrast[0x10];  // 20
    unsigned char empty[0x10];  // 30
};
static_assert(sizeof(TESImageSpaceModifier__Cinematic) == 0x40, "TESImageSpaceModifier__Cinematic layout");

struct TESImageSpaceModifier__RadialBlur {
    void* strength;  // 00
    void* rampUp;  // 08
    void* start;  // 10
    void* rampDown;  // 18
    void* downStart;  // 20
};
static_assert(sizeof(TESImageSpaceModifier__RadialBlur) == 0x28, "TESImageSpaceModifier__RadialBlur layout");

struct TESImageSpaceModifier__DOF {
    void* strength;  // 00
    void* distance;  // 08
    void* range;  // 10
};
static_assert(sizeof(TESImageSpaceModifier__DOF) == 0x18, "TESImageSpaceModifier__DOF layout");

struct BV_TESObjectCELL_cellData {
    void* unk00;  // 00
};
static_assert(sizeof(BV_TESObjectCELL_cellData) == 0x8, "BV_TESObjectCELL_cellData layout");

struct BGSProjectileData {
    uint16_t flags;  // 00
    uint16_t types;  // 02
    float gravity;  // 04
    float speed;  // 08
    float range;  // 0C
    TESObjectLIGH* light;  // 10
    TESObjectLIGH* muzzleFlashLight;  // 18
    float tracerChance;  // 20
    float explosionProximity;  // 24
    float explosionTimer;  // 28
    uint32_t pad2C;  // 2C
    BGSExplosion* explosionType;  // 30
    BGSSoundDescriptorForm* activeSoundLoop;  // 38
    float muzzleFlashDuration;  // 40
    float fadeOutTime;  // 44
    float force;  // 48
    uint32_t pad4C;  // 4C
    BGSSoundDescriptorForm* countdownSound;  // 50
    BGSSoundDescriptorForm* deactivateSound;  // 58
    void* defaultWeaponSource;  // 60
    float coneSpread;  // 68
    float collisionRadius;  // 6C
    float lifetime;  // 70
    float relaunchInterval;  // 74
    void* decalData;  // 78
    void* collisionLayer;  // 80
};
static_assert(sizeof(BGSProjectileData) == 0x88, "BGSProjectileData layout");

struct FACTION_DATA {
    uint32_t flags;  // 00
};
static_assert(sizeof(FACTION_DATA) == 0x4, "FACTION_DATA layout");

struct FACTION_CRIME_DATA_VALUES {
    bool arrest;  // 00
    bool attackOnSight;  // 01
    uint16_t murderCrimeGold;  // 02
    uint16_t assaultCrimeGold;  // 04
    uint16_t trespassCrimeGold;  // 06
    uint16_t pickpocketCrimeGold;  // 08
    uint16_t pad0A;  // 0A
    float stealCrimeGoldMult;  // 0C
    uint16_t escapeCrimeGold;  // 10
    uint16_t werewolfCrimeGold;  // 12
};
static_assert(sizeof(FACTION_CRIME_DATA_VALUES) == 0x14, "FACTION_CRIME_DATA_VALUES layout");

struct FACTION_CRIME_DATA {
    TESObjectREFR* factionJailMarker;  // 00
    TESObjectREFR* factionWaitMarker;  // 08
    TESObjectREFR* factionStolenContainer;  // 10
    TESObjectREFR* factionPlayerInventoryContainer;  // 18
    BGSListForm* crimeGroup;  // 20
    BGSOutfit* jailOutfit;  // 28
    clib::FACTION_CRIME_DATA_VALUES crimevalues;  // 30
    uint32_t pad44;  // 44
};
static_assert(sizeof(FACTION_CRIME_DATA) == 0x48, "FACTION_CRIME_DATA layout");

struct FACTION_VENDOR_DATA_VALUES {
    uint16_t startHour;  // 00
    uint16_t endHour;  // 02
    uint32_t locationRadius;  // 04
    bool buysStolen;  // 08
    bool notBuySell;  // 09
    bool buysNonStolen;  // 0A
    uint8_t padB;  // 0B
};
static_assert(sizeof(FACTION_VENDOR_DATA_VALUES) == 0xC, "FACTION_VENDOR_DATA_VALUES layout");

struct FACTION_VENDOR_DATA {
    clib::FACTION_VENDOR_DATA_VALUES vendorValues;  // 00
    uint32_t pad0C;  // 0C
    PackageLocation* vendorLocation;  // 10
    TESCondition* vendorConditions;  // 18
    BGSListForm* vendorSellBuyList;  // 20
    TESObjectREFR* merchantContainer;  // 28
    uint32_t lastDayReset;  // 30
    uint32_t pad34;  // 34
};
static_assert(sizeof(FACTION_VENDOR_DATA) == 0x38, "FACTION_VENDOR_DATA layout");

struct IDLE_DATA {
    int8_t loopMin;  // 00
    int8_t loopMax;  // 01
    uint8_t flags;  // 02
    uint8_t animationGroupSelection;  // 03
    uint16_t replayDelay;  // 04
};
static_assert(sizeof(IDLE_DATA) == 0x6, "IDLE_DATA layout");

struct OBJ_LIGH {
    int32_t time;  // 00
    uint32_t radius;  // 04
    clib::Color color;  // 08
    uint32_t flags;  // 0C
    float fallofExponent;  // 10
    float fov;  // 14
    float nearDistance;  // 18
    float flickerPeriodRecip;  // 1C
    float flickerIntensityAmplitude;  // 20
    float flickerMovementAmplitude;  // 24
};
static_assert(sizeof(OBJ_LIGH) == 0x28, "OBJ_LIGH layout");

struct BV_BarterMenu_unk80 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(BV_BarterMenu_unk80) == 0x10, "BV_BarterMenu_unk80 layout");

struct BGSExplosionData {
    TESObjectLIGH* light;  // 00
    BGSSoundDescriptorForm* sound1;  // 08
    BGSSoundDescriptorForm* sound2;  // 10
    BGSImpactDataSet* impactDataSet;  // 18
    TESBoundObject* impactPlacedObject;  // 20
    BGSProjectile* spawnProjectile;  // 28
    float force;  // 30
    float damage;  // 34
    float radius;  // 38
    float imageSpaceRadius;  // 3C
    float verticalOffsetMult;  // 40
    uint32_t flags;  // 44
    uint32_t eSoundLevel;  // 48
    uint32_t pad4C;  // 4C
};
static_assert(sizeof(BGSExplosionData) == 0x50, "BGSExplosionData layout");

struct TESFurniture__WorkBenchData {
    uint8_t benchType;  // 00
    uint8_t usesSkill;  // 01
};
static_assert(sizeof(TESFurniture__WorkBenchData) == 0x2, "TESFurniture__WorkBenchData layout");

struct SpellItem__Data {
    int32_t costOverride;  // 00
    uint32_t flags;  // 04
    uint32_t spellType;  // 08
    float chargeTime;  // 0C
    uint32_t castingType;  // 10
    uint32_t delivery;  // 14
    float castDuration;  // 18
    float range;  // 1C
    void* castingPerk;  // 20
};
static_assert(sizeof(SpellItem__Data) == 0x28, "SpellItem__Data layout");

struct UnloadedRefData {
    uint32_t refID;  // 00
    uint32_t parentSpaceID;  // 04
    uint32_t cellKey;  // 08
};
static_assert(sizeof(UnloadedRefData) == 0xC, "UnloadedRefData layout");

struct SpecialRefData {
    BGSLocationRefType* type;  // 00
    clib::UnloadedRefData refData;  // 08
    uint32_t pad14;  // 14
};
static_assert(sizeof(SpecialRefData) == 0x18, "SpecialRefData layout");

struct UniqueNPCData {
    Actor* actor;  // 00
    uint32_t refID;  // 08
    uint32_t pad0C;  // 0C
    BGSLocation* editorLoc;  // 10
};
static_assert(sizeof(UniqueNPCData) == 0x18, "UniqueNPCData layout");

struct BV_NiControllerManager_activeSequences {
    void* unk00;  // 00
    void* unk08;  // 08
};
static_assert(sizeof(BV_NiControllerManager_activeSequences) == 0x10, "BV_NiControllerManager_activeSequences layout");

struct BV_NiControllerManager_tempBlendSeqs {
    void* unk00;  // 00
    void* unk08;  // 08
};
static_assert(sizeof(BV_NiControllerManager_tempBlendSeqs) == 0x10, "BV_NiControllerManager_tempBlendSeqs layout");

struct BV_Main_wnd {
    int64_t unk00;  // 00
};
static_assert(sizeof(BV_Main_wnd) == 0x8, "BV_Main_wnd layout");

struct BV_Main_instance {
    int64_t unk00;  // 00
};
static_assert(sizeof(BV_Main_instance) == 0x8, "BV_Main_instance layout");

struct ScrapHeap {
    void* __vftable;  // 00
    void* smallBlocks[6];  // 08
    void* freeList;  // 38
    void* lastBlock;  // 40
    void* baseAddress;  // 48
    void* endAddress;  // 50
    void* commitEnd;  // 58
    size_t reserveSize;  // 60
    size_t minCommit;  // 68
    size_t totalAllocated;  // 70
    uint32_t keepPagesRequest;  // 78
    uint32_t totalFreeBlocks;  // 7C
    uint32_t freeSmallBlocks;  // 80
    uint32_t totalAllocatedBlocks;  // 84
    uint32_t pmpBarrier;  // 88
    unsigned char _pad_8C[0x4];
};
static_assert(sizeof(ScrapHeap) == 0x90, "ScrapHeap layout");

struct BSTCommonScrapHeapMessageQueue {
    void* __vftable;  // 00
    uint32_t lock;  // 08
    uint32_t pad0C;  // 0C
    void* scrapHeap;  // 10  // src: GUESS (confidence: medium) +0x10
    void* head;  // 18  // src: FO4_PDB +0x18
    uint64_t tail;  // 20  // src: FO4_PDB +0x20
};
static_assert(sizeof(BSTCommonScrapHeapMessageQueue) == 0x28, "BSTCommonScrapHeapMessageQueue layout");

struct BSPackedTaskQueue__Semaphore {
    void* handle;  // 00
    uint32_t size;  // 08
    uint32_t capacity;  // 0C
};
static_assert(sizeof(BSPackedTaskQueue__Semaphore) == 0x10, "BSPackedTaskQueue__Semaphore layout");

struct BSPackedTaskQueue {
    clib::BSTCommonScrapHeapMessageQueue queue;  // 00
    clib::BSPackedTaskQueue__Semaphore semaphore;  // 28
    void* unpackFunc;  // 38
};
static_assert(sizeof(BSPackedTaskQueue) == 0x40, "BSPackedTaskQueue layout");

struct BSSaveDataSystemUtilityImage {
    uint32_t size;  // 00
    uint32_t width;  // 04
    uint32_t height;  // 08
    uint32_t pad0C;  // 0C
    char* buffer;  // 10
};
static_assert(sizeof(BSSaveDataSystemUtilityImage) == 0x18, "BSSaveDataSystemUtilityImage layout");

struct ImageSpaceTexture {
    NiSourceTexture* texture;  // 00
    uint32_t renderTarget;  // 08
    uint32_t depthBuffer;  // 0C  // src: FO4_PDB (confidence: medium) ImageSpaceTexture::iDepthBuffer (after the render target in both games)
    uint32_t filterMode;  // 10
    uint32_t clampMode;  // 14
    bool isAcquired;  // 18
    uint8_t pad19;  // 19
    uint16_t pad1A;  // 1A
    uint16_t pad1C;  // 1C
    unsigned char _pad_1E[0x2];
};
static_assert(sizeof(ImageSpaceTexture) == 0x20, "ImageSpaceTexture layout");

struct BV_BSLightingShader_techniqueRefCounts {
    unsigned char _pad_0[0x4];
    uint32_t unk04;  // 04
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    void* unk20;  // 20
};
static_assert(sizeof(BV_BSLightingShader_techniqueRefCounts) == 0x28, "BV_BSLightingShader_techniqueRefCounts layout");

struct BSCriticalSection {
    unsigned char criticalSection[0x28];  // 00
};
static_assert(sizeof(BSCriticalSection) == 0x28, "BSCriticalSection layout");

struct OBJ_BOOK {
    uint8_t flags;  // 00
    uint8_t type;  // 01
    uint16_t pad02;  // 02
    uint32_t pad04;  // 04
    void* teaches;  // 08  the spell, or the number of a skill (a union of both; src: COMMONLIB)
};
static_assert(sizeof(OBJ_BOOK) == 0x10, "OBJ_BOOK layout");

struct TESDescription {
    void* __vftable;  // 00
    uint32_t fileOffset;  // 08
    clib::BGSLocalizedStringDL descriptionText;  // 0C
};
static_assert(sizeof(TESDescription) == 0x10, "TESDescription layout");

struct CollisionData {
    uint32_t layer;  // 00
};
static_assert(sizeof(CollisionData) == 0x4, "CollisionData layout");

struct BV_BSLight_geomList {
    void* unk00;  // 00
    void* unk08;  // 08
    uint32_t unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
};
static_assert(sizeof(BV_BSLight_geomList) == 0x20, "BV_BSLight_geomList layout");

struct BSShadowLight__ShadowMapData {
    unsigned char projection[0x40];  // 00
    void* camera;  // 40
    void* shaderAccumulator;  // 48
    uint32_t cullingMode;  // 50
    uint32_t renderTarget;  // 54
    uint32_t shadowMapIndex;  // 58
    clib::NiFrustumPlanes clipPlanes;  // 5C
    float unitsPerTexel;  // CC
    unsigned char shadowMapRect[0x10];  // D0
    void* cullingProcess;  // E0
    bool clearRenderTarget;  // E8
    bool isEnabled;  // E9
    unsigned char _pad_EA[0x6];
};
static_assert(sizeof(BSShadowLight__ShadowMapData) == 0xF0, "BSShadowLight__ShadowMapData layout");

struct BV_BSShadowLight_projectedBoundingBox {
    int32_t unk00;  // 00
    int32_t unk04;  // 04
    int32_t unk08;  // 08
    int32_t unk0C;  // 0C
};
static_assert(sizeof(BV_BSShadowLight_projectedBoundingBox) == 0x10, "BV_BSShadowLight_projectedBoundingBox layout");

struct BGSStoryManagerNodeBase__Flags {
    uint16_t nodeFlags;  // 00
    uint16_t questFags;  // 02
};
static_assert(sizeof(BGSStoryManagerNodeBase__Flags) == 0x4, "BGSStoryManagerNodeBase__Flags layout");

struct BGSPackageDataList {
    IPackageData** data;  // 00
    void* uids;  // 08
    uint16_t dataSize;  // 10
    int8_t nextUID;  // 12
    uint8_t pad13;  // 13
    uint32_t pad14;  // 14
};
static_assert(sizeof(BGSPackageDataList) == 0x18, "BGSPackageDataList layout");

struct EnchantmentItem__Data {
    int32_t costOverride;  // 00
    uint32_t flags;  // 04
    uint32_t castingType;  // 08
    int32_t chargeOverride;  // 0C
    uint32_t delivery;  // 10
    uint32_t spellType;  // 14
    float chargeTime;  // 18
    uint32_t pad1C;  // 1C
    void* baseEnchantment;  // 20
    BGSListForm* wornRestrictions;  // 28
};
static_assert(sizeof(EnchantmentItem__Data) == 0x30, "EnchantmentItem__Data layout");

struct BSScaleformExternalTexture {
    NiTexture* gamebryoTexture;  // 00
    uint32_t renderTarget;  // 08
    uint32_t pad0C;  // 0C
    clib::BSFixedString filePath;  // 10
};
static_assert(sizeof(BSScaleformExternalTexture) == 0x18, "BSScaleformExternalTexture layout");

struct BV_BookMenu_unk98 {
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};
static_assert(sizeof(BV_BookMenu_unk98) == 0x10, "BV_BookMenu_unk98 layout");

struct ImageSpaceModData {
    float data[18];  // 00
};
static_assert(sizeof(ImageSpaceModData) == 0x48, "ImageSpaceModData layout");

struct TESGrass__GRASS_DATA {
    int8_t density;  // 00
    int8_t minSlopeDegrees;  // 01
    int8_t maxSlopeDegrees;  // 02
    uint8_t pad03;  // 03
    uint16_t distanceFromWaterLevel;  // 04
    uint16_t pad06;  // 06
    uint32_t underwater;  // 08
    float positionRange;  // 0C
    float heightRange;  // 10
    float colorRange;  // 14
    float wavePeriod;  // 18
    uint8_t flags;  // 1C
    uint8_t pad1D;  // 1D
    uint16_t pad1E;  // 1E
};
static_assert(sizeof(TESGrass__GRASS_DATA) == 0x20, "TESGrass__GRASS_DATA layout");

struct BGSPerkEntry__Header {
    uint8_t rank;  // 00
    uint8_t priority;  // 01
    uint16_t unk2;  // 02
    uint32_t unk4;  // 04
};
static_assert(sizeof(BGSPerkEntry__Header) == 0x8, "BGSPerkEntry__Header layout");

struct BGSEntryPointPerkEntry__EntryData {
    uint8_t entryPoint;  // 00
    uint8_t function;  // 01
    uint8_t numArgs;  // 02
    uint8_t unk3;  // 03
    uint32_t unk4;  // 04
};
static_assert(sizeof(BGSEntryPointPerkEntry__EntryData) == 0x8, "BGSEntryPointPerkEntry__EntryData layout");

struct BV_BGSEntryPointPerkEntry_conditions {
    void* unk00;  // 00
};
static_assert(sizeof(BV_BGSEntryPointPerkEntry_conditions) == 0x8, "BV_BGSEntryPointPerkEntry_conditions layout");

struct PerkData {
    bool trait;  // 00
    uint8_t level;  // 01
    uint8_t numRanks;  // 02
    bool playable;  // 03
    bool hidden;  // 04
};
static_assert(sizeof(PerkData) == 0x5, "PerkData layout");

struct BV_BSAudioManager_audioCache {
    void* unk00;  // 00
};
static_assert(sizeof(BV_BSAudioManager_audioCache) == 0x8, "BV_BSAudioManager_audioCache layout");

struct BSAudioCallbacks {
    void* numericIDCallback;  // 00
    void* nameIDCallback;  // 08
    void* unk50;  // 10
};
static_assert(sizeof(BSAudioCallbacks) == 0x18, "BSAudioCallbacks layout");

struct BSAudioInit {
    clib::BSFixedString audioAPI;  // 00
    unsigned char wnd[0x8];  // 08
    bool disableAudio;  // 10
    bool enableAudioCache;  // 11
    unsigned char pad12[2];  // 12
    uint32_t initialCacheSize;  // 14
    uint32_t maxAudioCacheSize;  // 18
    uint32_t maxSizeForCachedSound;  // 1C
    uint32_t audioHWThread;  // 20
    uint32_t streamingThreshold;  // 24
    float defaultMasterVolume;  // 28
    unsigned char pad2C[4];  // 2C
    void* externalAudioIO;  // 30
    clib::BSFixedString missingAssetSoundFile;  // 38
    clib::BSAudioCallbacks audioCallbacks;  // 40
};
static_assert(sizeof(BSAudioInit) == 0x58, "BSAudioInit layout");

struct ImageSpaceBaseData__HDR {
    float eyeAdaptSpeed;  // 00
    float bloomBlurRadius;  // 04
    float bloomThreshold;  // 08
    float bloomScale;  // 0C
    float receiveBloomThreshold;  // 10
    float white;  // 14
    float sunlightScale;  // 18
    float skyScale;  // 1C
    float eyeAdaptStrength;  // 20
};
static_assert(sizeof(ImageSpaceBaseData__HDR) == 0x24, "ImageSpaceBaseData__HDR layout");

struct ImageSpaceBaseData__Cinematic {
    float saturation;  // 00
    float brightness;  // 04
    float contrast;  // 08
};
static_assert(sizeof(ImageSpaceBaseData__Cinematic) == 0xC, "ImageSpaceBaseData__Cinematic layout");

struct ImageSpaceBaseData__Tint__ColorF {
    float red;  // 00
    float green;  // 04
    float blue;  // 08
};
static_assert(sizeof(ImageSpaceBaseData__Tint__ColorF) == 0xC, "ImageSpaceBaseData__Tint__ColorF layout");

struct ImageSpaceBaseData__Tint {
    float amount;  // 00
    clib::ImageSpaceBaseData__Tint__ColorF color;  // 04
};
static_assert(sizeof(ImageSpaceBaseData__Tint) == 0x10, "ImageSpaceBaseData__Tint layout");

struct ImageSpaceBaseData__DepthOfField {
    float strength;  // 00
    float distance;  // 04
    float range;  // 08
    uint16_t flags;  // 0C
    uint16_t skyBlurRadius;  // 0E
};
static_assert(sizeof(ImageSpaceBaseData__DepthOfField) == 0x10, "ImageSpaceBaseData__DepthOfField layout");

struct ImageSpaceBaseData {
    clib::ImageSpaceBaseData__HDR hdr;  // 00
    clib::ImageSpaceBaseData__Cinematic cinematic;  // 24
    clib::ImageSpaceBaseData__Tint tint;  // 30
    clib::ImageSpaceBaseData__DepthOfField depthOfField;  // 40
};
static_assert(sizeof(ImageSpaceBaseData) == 0x50, "ImageSpaceBaseData layout");

struct AMMO_DATA {
    BGSProjectile* projectile;  // 00
    uint8_t flags;  // 08
    uint8_t pa09;  // 09
    uint16_t pa0A;  // 0A
    float damage;  // 0C
};
static_assert(sizeof(AMMO_DATA) == 0x10, "AMMO_DATA layout");

struct BV_BSGrassShaderProperty_grassShadowPasses {
    uint64_t unk00;  // 00
    uint64_t unk08;  // 08
};
static_assert(sizeof(BV_BSGrassShaderProperty_grassShadowPasses) == 0x10, "BV_BSGrassShaderProperty_grassShadowPasses layout");

struct BGSStandardSoundDef__SoundPlaybackCharacteristics {
    void* __vftable;  // 00
    uint8_t frequencyShift;  // 08
    uint8_t frequencyVariance;  // 09
    uint8_t priority;  // 0A
    uint8_t dbVariance;  // 0B
    uint16_t staticAttenuation;  // 0C
    uint16_t pad0E;  // 0E
};
static_assert(sizeof(BGSStandardSoundDef__SoundPlaybackCharacteristics) == 0x10, "BGSStandardSoundDef__SoundPlaybackCharacteristics layout");

struct BGSStandardSoundDef__LengthCharacteristics {
    uint8_t unk0;  // 00
    uint8_t looping;  // 01
    uint8_t unk2;  // 02
    uint8_t rumbleSendValue;  // 03
};
static_assert(sizeof(BGSStandardSoundDef__LengthCharacteristics) == 0x4, "BGSStandardSoundDef__LengthCharacteristics layout");

struct BSStreamHeader {
    uint32_t version;  // 00
    char author[64];  // 04
    char processScript[64];  // 44
    char exportScript[64];  // 84
    uint32_t padC4;  // C4
};
static_assert(sizeof(BSStreamHeader) == 0xC8, "BSStreamHeader layout");

struct NiObjectGroup {
    uint32_t size;  // 00
    uint32_t pad04;  // 04
    uint64_t unk08;  // 08
    uint64_t unk10;  // 10
    uint32_t unk18;  // 18
    uint32_t pad1C;  // 1C
};
static_assert(sizeof(NiObjectGroup) == 0x20, "NiObjectGroup layout");

struct BV_NiStream_groups {
    int32_t unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
};
static_assert(sizeof(BV_NiStream_groups) == 0x18, "BV_NiStream_groups layout");

struct BV_NiStream_registerMap {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
    uint32_t unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(BV_NiStream_registerMap) == 0x20, "BV_NiStream_registerMap layout");

struct BSPCOrbisGamepadDevice__GamepadData {
    uint32_t buttonState;  // 00
    unsigned char rawLeftStickX;  // 04
    unsigned char rawLeftStickY;  // 05
    unsigned char rawRightStickX;  // 06
    unsigned char rawRightStickY;  // 07
    unsigned char rawLeftTrigger;  // 08
    unsigned char rawRightTrigger;  // 09
    unsigned char pad0A[2];  // 0A
    unsigned char orientation[0x10];  // 0C
    unsigned char acceleration[0xC];  // 1C
    unsigned char angularVelocity[0xC];  // 28
    unsigned char touchPadData[0x18];  // 34
    bool padConnected;  // 4C
    unsigned char pad4D[3];  // 4D
    uint64_t timestamp;  // 50
    unsigned char unusedExtData[0x10];  // 58
    uint8_t connectedCount;  // 68
    uint8_t pad69[2];  // 69
    uint8_t specialDataLen;  // 6B
    uint8_t specialData[12];  // 6C
};
static_assert(sizeof(BSPCOrbisGamepadDevice__GamepadData) == 0x78, "BSPCOrbisGamepadDevice__GamepadData layout");

struct BV_Sky_effectController {
    void* unk00;  // 00
};
static_assert(sizeof(BV_Sky_effectController) == 0x8, "BV_Sky_effectController layout");

struct DIALOGUE_DATA {
    uint8_t topicFlags;  // 00
    uint8_t type;  // 01
    uint16_t subtype;  // 02
};
static_assert(sizeof(DIALOGUE_DATA) == 0x4, "DIALOGUE_DATA layout");

struct Precipitation__OcclusionMapData {
    unsigned char _pad_0[0x40];
    void* camera;  // 40
    void* accumulator;  // 48
    void* cullingProcess;  // 50
    uint64_t pad58;  // 58
};
static_assert(sizeof(Precipitation__OcclusionMapData) == 0x60, "Precipitation__OcclusionMapData layout");

struct SCRIPT_HEADER {
    uint32_t variableCount;  // 00
    uint32_t refObjectCount;  // 04
    uint32_t dataSize;  // 08
    uint32_t lastID;  // 0C
    bool isQuestScript;  // 10
    bool isMagicEffectScript;  // 11
    bool isCompiled;  // 12
    uint8_t pad13;  // 13
};
static_assert(sizeof(SCRIPT_HEADER) == 0x14, "SCRIPT_HEADER layout");

struct BGSHazardData {
    uint32_t limit;  // 00
    float radius;  // 04
    float lifetime;  // 08
    float imageSpaceRadius;  // 0C
    float targetInterval;  // 10
    uint32_t flags;  // 14
    SpellItem* spell;  // 18
    TESObjectLIGH* light;  // 20
    BGSImpactDataSet* impactDataSet;  // 28
    BGSSoundDescriptorForm* sound;  // 30
};
static_assert(sizeof(BGSHazardData) == 0x38, "BGSHazardData layout");

struct TESContainer {
    void* __vftable;  // 00
    void* containerObjects;  // 08
    uint32_t numContainerObjects;  // 10
    bool blockStolenItems;  // 14
    unsigned char _pad_15[0x3];
};
static_assert(sizeof(TESContainer) == 0x18, "TESContainer layout");

struct BGSConstructibleObject__ConstructibleObjectData {
    uint16_t numConstructed;  // 00
};
static_assert(sizeof(BGSConstructibleObject__ConstructibleObjectData) == 0x2, "BGSConstructibleObject__ConstructibleObjectData layout");

struct BV_BSWin32SystemUtility_steamcallback_GameOverlayActivated {
    void* unk00;  // 00
    uint8_t unk08;  // 08
    unsigned char _pad_9[0x1F];
};
static_assert(sizeof(BV_BSWin32SystemUtility_steamcallback_GameOverlayActivated) == 0x28, "BV_BSWin32SystemUtility_steamcallback_GameOverlayActivated layout");

struct BV_BSWin32SystemUtility_steamcallback_FloatingGamepadTextInputDismissed {
    void* unk00;  // 00
    uint8_t unk08;  // 08
    unsigned char _pad_9[0x1F];
};
static_assert(sizeof(BV_BSWin32SystemUtility_steamcallback_FloatingGamepadTextInputDismissed) == 0x28, "BV_BSWin32SystemUtility_steamcallback_FloatingGamepadTextInputDismissed layout");

struct BV_BSWin32SystemUtility_steamcallback_GamepadTextInputDismissed {
    void* unk00;  // 00
    uint8_t unk08;  // 08
    unsigned char _pad_9[0x1F];
};
static_assert(sizeof(BV_BSWin32SystemUtility_steamcallback_GamepadTextInputDismissed) == 0x28, "BV_BSWin32SystemUtility_steamcallback_GamepadTextInputDismissed layout");

struct BV_BSWin32SystemUtility_steamcallresult_EncryptedAppTicketResponse {
    void* unk00;  // 00
    char unk08;  // 08
    unsigned char _pad_9[0x3];
    int32_t unk0C;  // 0C
    void* unk10;  // 10
    void* unk18;  // 18
    unsigned char _pad_20[0x10];
};
static_assert(sizeof(BV_BSWin32SystemUtility_steamcallresult_EncryptedAppTicketResponse) == 0x30, "BV_BSWin32SystemUtility_steamcallresult_EncryptedAppTicketResponse layout");

struct ActorPackage {
    clib::BSSpinLock packageLock;  // 00
    TESPackage* package;  // 08
    ActorPackageData* data;  // 10
    uint32_t target;  // 18
    int32_t currentProcedureIndex;  // 1C
    float packageStartTime;  // 20
    uint32_t modifiedPackageFlag;  // 24
    uint16_t modifiedInterruptFlag;  // 28
    int8_t actorPackageFlags;  // 2A
    int8_t preferredSpeed;  // 2B
    uint32_t pad2C;  // 2C
};
static_assert(sizeof(ActorPackage) == 0x30, "ActorPackage layout");

struct BV_AIProcess_unk0B8 {
    unsigned char _pad_0[0x8];
    int64_t unk08;  // 08
    int64_t unk10;  // 10
    int64_t unk18;  // 18
    int64_t unk20;  // 20
    int64_t unk28;  // 28
    int64_t unk30;  // 30
};
static_assert(sizeof(BV_AIProcess_unk0B8) == 0x38, "BV_AIProcess_unk0B8 layout");

struct BV_MapCamera_unk38 {
    float unk00;  // 00
    float unk04;  // 04
};
static_assert(sizeof(BV_MapCamera_unk38) == 0x8, "BV_MapCamera_unk38 layout");

struct NiPick__Results {
    void* __vftable;  // 00
    void* _data;  // 08
    uint16_t _capacity;  // 10
    uint16_t _freeIdx;  // 12
    uint16_t _size;  // 14
    uint16_t _growthSize;  // 16
    uint32_t resultsCount;  // 18
    uint32_t pad1C;  // 1C
};
static_assert(sizeof(NiPick__Results) == 0x20, "NiPick__Results layout");

struct EffectShaderData {
    uint32_t unk00;  // 00
    uint32_t membraneShaderSourceBlendMode;  // 04
    uint32_t membraneShaderBlendOperation;  // 08
    uint32_t membraneShaderZTestFunction;  // 0C
    clib::Color fillTextureEffectColorKey1;  // 10
    float fillTextureEffectAlphaFadeInTime;  // 14
    float fillTextureEffectFullAlphaTime;  // 18
    float fillTextureEffectAlphaFadeOutTime;  // 1C
    float fillTextureEffectPersistentAlphaRatio;  // 20
    float fillTextureEffectAlphaPulseAmplitude;  // 24
    float fillTextureEffectAlphaPulseFrequency;  // 28
    float fillTextureEffectTextureAnimationSpeedU;  // 2C
    float fillTextureEffectTextureAnimationSpeedV;  // 30
    float edgeEffectFallOff;  // 34
    clib::Color edgeEffectColor;  // 38
    float edgeEffectAlphaFadeInTime;  // 3C
    float edgeEffectFullAlphaTime;  // 40
    float edgeEffectAlphaFadeOutTime;  // 44
    float edgeEffectPersistentAlphaRatio;  // 48
    float edgeEffectAlphaPulseAmplitude;  // 4C
    float edgeEffectAlphaPulseFrequency;  // 50
    float fillTextureEffectFullAlphaRatio;  // 54
    float edgeEffectFullAlphaRatio;  // 58
    uint32_t membraneShaderDestBlendMode;  // 5C
    uint32_t particleShaderSourceBlendMode;  // 60
    uint32_t particleShaderBlendOperation;  // 64
    uint32_t particleShaderZTestOperation;  // 68
    uint32_t particleShaderDestBlendMode;  // 6C
    float particleShaderParticleBirthRampUpTime;  // 70
    float particleShaderFullParticleBirthTime;  // 74
    float particleShaderParticleBirthRampDownTime;  // 78
    float particleShaderFullParticleBirthRatio;  // 7C
    float particleShaderPersistantParticleCount;  // 80
    float particleShaderParticleLifetime;  // 84
    float particleShaderParticleLifetimeVariance;  // 88
    float particleShaderInitialSpeedAlongNormal;  // 8C
    float particleShaderAccelerationAlongNormal;  // 90
    float particleShaderInitialVelocity1;  // 94
    float particleShaderInitialVelocity2;  // 98
    float particleShaderInitialVelocity3;  // 9C
    float particleShaderAcceleration1;  // A0
    float particleShaderAcceleration2;  // A4
    float particleShaderAcceleration3;  // A8
    float particleShaderScaleKey1;  // AC
    float particleShaderScaleKey2;  // B0
    float particleShaderScaleKey1Time;  // B4
    float particleShaderScaleKey2Time;  // B8
    clib::Color colorKey1;  // BC
    clib::Color colorKey2;  // C0
    clib::Color colorKey3;  // C4
    float colorKey1ColorAlpha;  // C8
    float colorKey2ColorAlpha;  // CC
    float colorKey3ColorAlpha;  // D0
    float colorKey1ColorKeyTime;  // D4
    float colorKey2ColorKeyTime;  // D8
    float colorKey3ColorKeyTime;  // DC
    float particleShaderInitialSpeedAlongNormalVariance;  // E0
    float particleShaderInitialRotation;  // E4
    float particleShaderInitialRotationVariance;  // E8
    float particleShaderRotationSpeed;  // EC
    float particleShaderRotationSpeedVariance;  // F0
    uint32_t pad0D4;  // F4
    void* addonModels;  // F8
    float holesStartTime;  // 100
    float holesEndTime;  // 104
    float holesStartVal;  // 108
    float holesEndVal;  // 10C
    float edgeWidthAlphaUnits;  // 110
    clib::Color edgeColor;  // 114
    float explosionWindSpeed;  // 118
    float textureCountU;  // 11C
    float textureCountV;  // 120
    float addonModelsFadeInTime;  // 124
    float addonModelsFadeOutTime;  // 128
    float addonModelsScaleStart;  // 12C
    float addonModelsScaleEnd;  // 130
    float addonModelsScaleInTime;  // 134
    float addonModelsScaleOutTime;  // 138
    uint32_t pad13C;  // 13C
    BGSSoundDescriptorForm* ambientSound;  // 140
    clib::Color fillTextureEffectColorKey2;  // 148
    clib::Color fillTextureEffectColorKey3;  // 14C
    float fillTextureEffectColorKeyScaleTimeColorKey1Scale;  // 150
    float fillTextureEffectColorKeyScaleTimeColorKey2Scale;  // 154
    float fillTextureEffectColorKeyScaleTimeColorKey3Scale;  // 158
    float fillTextureEffectColorKeyScaleTimeColorKey1Time;  // 15C
    float fillTextureEffectColorKeyScaleTimeColorKey2Time;  // 160
    float fillTextureEffectColorKeyScaleTimeColorKey3Time;  // 164
    float colorScale;  // 168
    float birthPositionOffset;  // 16C
    float birthPositionOffsetVariance;  // 170
    float particleShaderAnimatedStartFrame;  // 174
    float particleShaderAnimatedStartFrameVariance;  // 178
    float particleShaderAnimatedEndFrame;  // 17C
    float particleShaderAnimatedLoopStartFrame;  // 180
    float particleShaderAnimatedLoopStartVariance;  // 184
    float particleShaderAnimatedFrameCount;  // 188
    float particleShaderAnimatedFrameCountVariance;  // 18C
    uint32_t flags;  // 190
    float fillTextureEffectTextureScaleU;  // 194
    float fillTextureEffectTextureScaleV;  // 198
    uint32_t sceneGraphEmitDepthLimit;  // 19C
};
static_assert(sizeof(EffectShaderData) == 0x1A0, "EffectShaderData layout");

struct BGSSoundOutput__Data {
    uint8_t flags;  // 00
    uint8_t unk1;  // 01
    uint8_t unk2;  // 02
    uint8_t reverbSendPct;  // 03
};
static_assert(sizeof(BGSSoundOutput__Data) == 0x4, "BGSSoundOutput__Data layout");

struct INTERIOR_DATA {
    clib::Color ambient;  // 00
    clib::Color directional;  // 04
    clib::Color fogColorNear;  // 08
    float fogNear;  // 0C
    float fogFar;  // 10
    uint32_t directionalXY;  // 14
    uint32_t directionalZ;  // 18
    float directionalFade;  // 1C
    float clipDist;  // 20
    float fogPower;  // 24
    clib::BGSDirectionalAmbientLightingColors directionalAmbientLightingColors;  // 28
    clib::Color fogColorFar;  // 48
    float fogClamp;  // 4C
    float lightFadeStart;  // 50
    float lightFadeEnd;  // 54
    uint32_t lightingTemplateInheritanceFlags;  // 58
    uint32_t unk5C;  // 5C
};
static_assert(sizeof(INTERIOR_DATA) == 0x60, "INTERIOR_DATA layout");

struct AITimer {
    float startTime;  // 00  // src: FO4_PDB (confidence: high) AITimer::fStartTime
    float targetTime;  // 04  // src: FO4_PDB (confidence: high) AITimer::fTargetTime
};
static_assert(sizeof(AITimer) == 0x8, "AITimer layout");

struct ENCOUNTER_ZONE_DATA {
    TESFaction* zoneOwner;  // 00
    BGSLocation* location;  // 08
    int8_t ownerRank;  // 10
    int8_t minLevel;  // 11
    uint8_t flags;  // 12
    int8_t maxLevel;  // 13
    uint32_t pad14;  // 14
};
static_assert(sizeof(ENCOUNTER_ZONE_DATA) == 0x18, "ENCOUNTER_ZONE_DATA layout");

struct ENCOUNTER_ZONE_GAME_DATA {
    uint32_t detachTime;  // 00
    uint32_t attachTime;  // 04
    uint32_t resetTime;  // 08
    uint16_t zoneLevel;  // 0C
    unsigned char _pad_E[0x2];
};
static_assert(sizeof(ENCOUNTER_ZONE_GAME_DATA) == 0x10, "ENCOUNTER_ZONE_GAME_DATA layout");

struct Movement__TypeData {
    clib::BSFixedString typeName;  // 00
    unsigned char defaultData[0x2C];  // 08
    float directional;  // 34
    float movementSpeed;  // 38
    float rotationSpeed;  // 3C
};
static_assert(sizeof(Movement__TypeData) == 0x40, "Movement__TypeData layout");

struct BV_BGSSaveLoadManager_characterIDNameMap {
    unsigned char _pad_0[0x4];
    uint32_t unk04;  // 04
    int32_t unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    void* unk20;  // 20
};
static_assert(sizeof(BV_BGSSaveLoadManager_characterIDNameMap) == 0x28, "BV_BGSSaveLoadManager_characterIDNameMap layout");

struct BSEventFlag {
    void* event;  // 00
};
static_assert(sizeof(BSEventFlag) == 0x8, "BSEventFlag layout");

struct BGSSaveLoadManager__Thread {
    void* __vftable;  // 00
    unsigned char lock[0x28];  // 08
    void* thread;  // 30
    void* ownerThread;  // 38
    uint32_t threadID;  // 40
    uint32_t ownerThreadID;  // 44
    bool initialized;  // 48
    uint8_t pad49;  // 49
    uint16_t pad4A;  // 4A
    uint32_t pad4C;  // 4C
    bool isRunnning;  // 50
    bool isBusy;  // 51
    uint16_t pad52;  // 52
    uint32_t pad54;  // 54
    clib::BSEventFlag haveTask;  // 58
    unsigned char asyncSaveLoadOperationQueue[0x60];  // 60
};
static_assert(sizeof(BGSSaveLoadManager__Thread) == 0xC0, "BGSSaveLoadManager__Thread layout");

struct BSNavmeshVertex {
    clib::NiPoint3 location;  // 00
};
static_assert(sizeof(BSNavmeshVertex) == 0xC, "BSNavmeshVertex layout");

struct BSNavmeshTriangle {
    uint16_t vertices[3];  // 00
    uint16_t triangles[3];  // 06
    uint16_t triangleFlags;  // 0C
    uint16_t traversalFlags;  // 0E
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle layout");

struct BSNavmeshTriangleEdgePortal {
    uint32_t otherMeshID;  // 00
    uint16_t triangle;  // 04
    int8_t edgeIndex;  // 06
    uint8_t pad7;  // 07
};
static_assert(sizeof(BSNavmeshTriangleEdgePortal) == 0x8, "BSNavmeshTriangleEdgePortal layout");

struct BSNavmeshEdgeExtraInfo {
    uint32_t type;  // 00
    clib::BSNavmeshTriangleEdgePortal portal;  // 04
};
static_assert(sizeof(BSNavmeshEdgeExtraInfo) == 0xC, "BSNavmeshEdgeExtraInfo layout");

struct BSNavmeshTriangleDoorPortal {
    BSPathingDoor* door;  // 00
    uint16_t owningTriangleIndex;  // 08
    uint16_t pad0A;  // 0A
    uint32_t pad0C;  // 0C
};
static_assert(sizeof(BSNavmeshTriangleDoorPortal) == 0x10, "BSNavmeshTriangleDoorPortal layout");

struct BSNavmeshClosedDoorInfo {
    BSPathingDoor* door;  // 00
    uint16_t triangleIndex;  // 08
    uint16_t pad0A;  // 0A
    uint32_t pad0C;  // 0C
};
static_assert(sizeof(BSNavmeshClosedDoorInfo) == 0x10, "BSNavmeshClosedDoorInfo layout");

struct BSNavmeshGrid {
    uint32_t gridSize;  // 00
    float columnSectionLen;  // 04
    float rowSectionLen;  // 08
    clib::NiPoint3 gridBoundsMin;  // 0C
    clib::NiPoint3 gridBoundsMax;  // 18
    uint32_t pad24;  // 24
    clib::BSTArray<uint16_t>* gridData;  // 28
};
static_assert(sizeof(BSNavmeshGrid) == 0x30, "BSNavmeshGrid layout");

struct ADDON_DATA {
    uint16_t masterParticleCap;  // 00
    uint8_t flags;  // 02
    uint8_t pad3;  // 03
};
static_assert(sizeof(ADDON_DATA) == 0x4, "ADDON_DATA layout");

struct OBJ_TREE {
    float trunkFlexibility;  // 00
    float branchFlexibility;  // 04
    float trunkAmplitude;  // 08
    float frontAmplitude;  // 0C
    float backAmplitude;  // 10
    float sideAmplitude;  // 14
    float frontFrequency;  // 18
    float backFrequency;  // 1C
    float sideFrequency;  // 20
    float leafFlexibility;  // 24
    float leafAmplitude;  // 28
    float leafFrequency;  // 2C
};
static_assert(sizeof(OBJ_TREE) == 0x30, "OBJ_TREE layout");

struct BSSystemFileStorage__Attributes {
    uint32_t lastError;  // 00
    uint32_t pad24;  // 04
    void* handle;  // 08
};
static_assert(sizeof(BSSystemFileStorage__Attributes) == 0x10, "BSSystemFileStorage__Attributes layout");

struct BSFaceGenKeyframeMultiple {
    void* __vftable;  // 00
    uint32_t type;  // 08
    float timer;  // 0C
    void* values;  // 10
    uint32_t count;  // 18
    bool isUpdated;  // 1C
    uint8_t pad1D;  // 1D
    uint16_t pad1E;  // 1E
};
static_assert(sizeof(BSFaceGenKeyframeMultiple) == 0x20, "BSFaceGenKeyframeMultiple layout");

struct BSPathingLocation {
    clib::NiPoint3 location;  // 00
    unsigned char _pad_C[0x4];
    BSNavmeshInfo* navMeshInfo;  // 10
    clib::BSTArray<BSNavmeshInfo*>* navMeshInfoArray;  // 18
    BSPathingCell* pathingCell;  // 20
    uint16_t triangle;  // 28
    uint8_t flags;  // 2A
    uint8_t clientData;  // 2B
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation layout");

struct BSPathingStart {
    clib::BSPathingLocation location;  // 00
    float tangent;  // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(BSPathingStart) == 0x38, "BSPathingStart layout");

struct BSPathingGoal {
    clib::NiPoint3 targetPoint;  // 00
    float targetAngleTolerance;  // 0C
    clib::BSPathingLocation location;  // 10
    float zDelta;  // 40
    float goalRadius;  // 44
    float normalizeSpeedAtGoal;  // 48
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(BSPathingGoal) == 0x50, "BSPathingGoal layout");

struct BSPathingRestrictions {
    void* avoidNodeArray;  // 00
    uint32_t areaRestrictions[4];  // 08  src: SHAPE (copied word by word)
};
static_assert(sizeof(BSPathingRestrictions) == 0x18, "BSPathingRestrictions layout");

struct BSPathingSearchParameters {
    float preferredCostFactor;  // 00
    float tangentSmoothingFactor;  // 04
    uint16_t retryCount;  // 08
    uint16_t flags;  // 0A
};
static_assert(sizeof(BSPathingSearchParameters) == 0xC, "BSPathingSearchParameters layout");

struct BSPathingActorAttributes {
    float radius;  // 00
    float height;  // 04
    BSPathingLockData* lockData;  // 08
    uint32_t data;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(BSPathingActorAttributes) == 0x18, "BSPathingActorAttributes layout");

struct MovementActorAvoidanceParameters {
    clib::BSTSmallArray<8> actors;  // 00
    uint32_t flags;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(MovementActorAvoidanceParameters) == 0x20, "MovementActorAvoidanceParameters layout");

struct BV_NiSkinPartition_partitions {
    void* unk00;  // 00
};
static_assert(sizeof(BV_NiSkinPartition_partitions) == 0x8, "BV_NiSkinPartition_partitions layout");

struct TESObjectSTATData {
    float materialThresholdAngle;  // 00
    uint32_t pad04;  // 04
    BGSMaterialObject* materialObj;  // 08
    uint32_t flags;  // 10
    uint32_t pad14;  // 14
};
static_assert(sizeof(TESObjectSTATData) == 0x18, "TESObjectSTATData layout");

struct TESWaterReflections__CubeMapSide {
    uint32_t idx;  // 00
    float renderTime;  // 04
};
static_assert(sizeof(TESWaterReflections__CubeMapSide) == 0x8, "TESWaterReflections__CubeMapSide layout");

struct IngredientItem__Data {
    int32_t costOverride;  // 00
    uint32_t flags;  // 04
};
static_assert(sizeof(IngredientItem__Data) == 0x8, "IngredientItem__Data layout");

struct FILE_POS_ROT {
    clib::NiPoint3 pos;  // 00
    clib::NiPoint3 rot;  // 0C
};
static_assert(sizeof(FILE_POS_ROT) == 0x18, "FILE_POS_ROT layout");

struct BGSReferenceEffect__Data {
    BGSArtObject* artObject;  // 00
    TESEffectShader* effectShader;  // 08
    uint32_t flags;  // 10
    uint32_t pad14;  // 14
};
static_assert(sizeof(BGSReferenceEffect__Data) == 0x18, "BGSReferenceEffect__Data layout");

struct TEXTURE_HAVOK_DATA {
    int32_t friction;  // 00
    int32_t restitution;  // 04
};
static_assert(sizeof(TEXTURE_HAVOK_DATA) == 0x8, "TEXTURE_HAVOK_DATA layout");

struct BV_TESLeveledList_entries {
    void* unk00;  // 00
};
static_assert(sizeof(BV_TESLeveledList_entries) == 0x8, "BV_TESLeveledList_entries layout");

struct BV_PathingCell_pathingCellInfo {
    uint32_t unk00;  // 00
    uint32_t unk04;  // 04
};
static_assert(sizeof(BV_PathingCell_pathingCellInfo) == 0x8, "BV_PathingCell_pathingCellInfo layout");

struct BGSTerrainManager__CullState {
    bool cullRoot;  // 00
    bool cullLand;  // 01
    bool cullTrees;  // 02
    bool cullObjects;  // 03
};
static_assert(sizeof(BGSTerrainManager__CullState) == 0x4, "BGSTerrainManager__CullState layout");

struct TESRegionData__DataHeader {
    uint8_t flags;  // 00
    uint8_t unk09;  // 01
    uint8_t priority;  // 02
    uint8_t unk0B;  // 03
    uint32_t unk0C;  // 04
};
static_assert(sizeof(TESRegionData__DataHeader) == 0x8, "TESRegionData__DataHeader layout");

struct CFilter {
    uint32_t filter;  // 00
};
static_assert(sizeof(CFilter) == 0x4, "CFilter layout");

struct BV_ActorValueInfo_computeBaseFunc {
    int64_t unk00;  // 00
};
static_assert(sizeof(BV_ActorValueInfo_computeBaseFunc) == 0x8, "BV_ActorValueInfo_computeBaseFunc layout");

struct AnimationFileManagerSingleton__LoadedAnimation {
    void* unk00;  // 00
    unsigned char fileInfo[0xC];  // 08
    uint16_t counter;  // 14
    unsigned char _pad_16[0x2];
};
static_assert(sizeof(AnimationFileManagerSingleton__LoadedAnimation) == 0x18, "AnimationFileManagerSingleton__LoadedAnimation layout");

struct OBJ_LAND {
    uint32_t flags;  // 00
};
static_assert(sizeof(OBJ_LAND) == 0x4, "OBJ_LAND layout");

struct BV_BSPortalGraphEntry_compoundFrustum {
    unsigned char _pad_0[0xBC];
    int32_t unkBC;  // BC
    unsigned char _pad_C0[0x8];
};
static_assert(sizeof(BV_BSPortalGraphEntry_compoundFrustum) == 0xC8, "BV_BSPortalGraphEntry_compoundFrustum layout");

struct NiTexture__FormatPrefs {
    uint32_t pixelLayout;  // 00
    uint32_t alphaFormat;  // 04
    uint32_t mipMapped;  // 08
    uint32_t pad0C;  // 0C
};
static_assert(sizeof(NiTexture__FormatPrefs) == 0x10, "NiTexture__FormatPrefs layout");

struct BGSArtObject__Data {
    uint32_t artType;  // 00
};
static_assert(sizeof(BGSArtObject__Data) == 0x4, "BGSArtObject__Data layout");

struct BGSReverbParameters__ReverbParams {
    uint16_t decayTime;  // 00
    uint16_t hfReference;  // 02
    int8_t roomFilter;  // 04
    int8_t roomHFFilter;  // 05
    int8_t reflections;  // 06
    int8_t reverb;  // 07
    int8_t decayHFRatio;  // 08
    int8_t reflectionDelay;  // 09
    int8_t reverbDelay;  // 0A
    int8_t diffusionPct;  // 0B
    int8_t densityPct;  // 0C
    uint8_t pad0D;  // 0D
};
static_assert(sizeof(BGSReverbParameters__ReverbParams) == 0xE, "BGSReverbParameters__ReverbParams layout");

struct AlchemyItem__Data {
    int32_t costOverride;  // 00
    uint32_t flags;  // 04
    SpellItem* addictionItem;  // 08
    float addictionChance;  // 10
    uint32_t pad14;  // 14
    BGSSoundDescriptorForm* consumptionSound;  // 18
};
static_assert(sizeof(AlchemyItem__Data) == 0x20, "AlchemyItem__Data layout");

struct TESShout__Variation {
    void* word;  // 00
    SpellItem* spell;  // 08
    float recoveryTime;  // 10
    uint32_t pad14;  // 14
};
static_assert(sizeof(TESShout__Variation) == 0x18, "TESShout__Variation layout");

struct Effect__EffectItem {
    float magnitude;  // 00
    uint32_t area;  // 04
    uint32_t duration;  // 08
};
static_assert(sizeof(Effect__EffectItem) == 0xC, "Effect__EffectItem layout");

struct Effect {
    clib::Effect__EffectItem effectItem;  // 00
    uint32_t pad0C;  // 0C
    void* baseEffect;  // 10
    float cost;  // 18
    uint32_t pad1C;  // 1C
    clib::TESCondition conditions;  // 20
};
static_assert(sizeof(Effect) == 0x28, "Effect layout");

struct BSNonReentrantSpinLock {
    uint32_t lock;  // 00
};
static_assert(sizeof(BSNonReentrantSpinLock) == 0x4, "BSNonReentrantSpinLock layout");

struct FUNCTION_DATA {
    uint16_t function;  // 00
    uint16_t pad02;  // 02
    uint32_t pad04;  // 04
    void* params[2];  // 08
};
static_assert(sizeof(FUNCTION_DATA) == 0x18, "FUNCTION_DATA layout");

struct CONDITION_ITEM_DATA {
    unsigned char comparisonValue[0x8];  // 00
    uint32_t runOnRef;  // 08
    uint32_t dataID;  // 0C
    clib::FUNCTION_DATA functionData;  // 10
    uint8_t flags;  // 28
    uint8_t object;  // 29
    uint16_t pad2A;  // 2A
    uint32_t pad2C;  // 2C
};
static_assert(sizeof(CONDITION_ITEM_DATA) == 0x30, "CONDITION_ITEM_DATA layout");

struct BSMaterialObject__DIRECTIONAL_DATA {
    float falloffScale;  // 00
    float falloffBias;  // 04
    float noiseUVScale;  // 08
    float materialUVScale;  // 0C
    clib::NiPoint3 ProjectionDir;  // 10
    float normalDampener;  // 1C
    clib::NiColor singlePassColor;  // 20
    int32_t singlePass;  // 2C
    uint32_t flags;  // 30
    uint32_t unk2C;  // 34
};
static_assert(sizeof(BSMaterialObject__DIRECTIONAL_DATA) == 0x38, "BSMaterialObject__DIRECTIONAL_DATA layout");

struct BV_HighActorCuller_culler {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
    unsigned char _pad_20[0x108];
};
static_assert(sizeof(BV_HighActorCuller_culler) == 0x128, "BV_HighActorCuller_culler layout");

struct BV_ExtraLinkedRef_linkedRefs {
    int32_t unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
};
static_assert(sizeof(BV_ExtraLinkedRef_linkedRefs) == 0x18, "BV_ExtraLinkedRef_linkedRefs layout");

struct TESClimate__Timing__Interval {
    uint8_t begin;  // 00
    uint8_t end;  // 01
};
static_assert(sizeof(TESClimate__Timing__Interval) == 0x2, "TESClimate__Timing__Interval layout");

struct TESClimate__Timing {
    clib::TESClimate__Timing__Interval sunrise;  // 00
    clib::TESClimate__Timing__Interval sunset;  // 02
    uint8_t volatility;  // 04
    uint8_t moonPhaseLength;  // 05
    uint8_t unk6;  // 06
    uint8_t unk7;  // 07
};
static_assert(sizeof(TESClimate__Timing) == 0x8, "TESClimate__Timing layout");

struct BV_ConfirmLevelUpAttributeCallback_actorValue {
    uint32_t unk00;  // 00
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(BV_ConfirmLevelUpAttributeCallback_actorValue) == 0x8, "BV_ConfirmLevelUpAttributeCallback_actorValue layout");

struct BV_CombatInventoryItem_itemSlot {
    void* unk00;  // 00
    uint32_t unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(BV_CombatInventoryItem_itemSlot) == 0x10, "BV_CombatInventoryItem_itemSlot layout");

struct BSScript__SimpleAllocMemoryPagePolicy {
    void* __vftable;  // 00
    uint32_t minPageSize;  // 08
    uint32_t maxPageSize;  // 0C
    uint32_t maxAllocatedMemory;  // 10
    bool ignoreMemoryLimit;  // 14
    unsigned char _pad_15[0x3];
    clib::BSSpinLock dataLock;  // 18
    uint32_t currentMemorySize;  // 20
    uint32_t unk24;  // 24
};
static_assert(sizeof(BSScript__SimpleAllocMemoryPagePolicy) == 0x28, "BSScript__SimpleAllocMemoryPagePolicy layout");

struct BSScript__CompiledScriptLoader {
    void* __vftable;  // 00
    void* errorHandler;  // 08
    void* scriptStore;  // 10
    unsigned char readableStringTable[0x18];  // 18
    unsigned char majorVersion;  // 30
    unsigned char minorVersion;  // 31
    unsigned char loadDebugInfo;  // 32
    unsigned char _pad_33[0x5];
};
static_assert(sizeof(BSScript__CompiledScriptLoader) == 0x38, "BSScript__CompiledScriptLoader layout");

struct SkyrimScript__Logger {
    void* __vftable;  // 00
    clib::BSTArray<void*> sinks;  // 08
    clib::BSTArray<void*> pendingRegisters;  // 20
    clib::BSTArray<void*> pendingUnregisters;  // 38
    clib::BSSpinLock lock;  // 50
    bool notifying;  // 58
    uint8_t pad51;  // 59
    uint16_t pad52;  // 5A
    uint32_t pad54;  // 5C
    clib::BSSpinLock threadErrorsLock;  // 60
    clib::BSTScatterTable threadErrors;  // 68
    clib::BSFixedString logName;  // 98
    clib::BSFixedString logPath;  // A0
    void* unkA8;  // A8
};
static_assert(sizeof(SkyrimScript__Logger) == 0xB0, "SkyrimScript__Logger layout");

struct SkyrimScript__HandlePolicy {
    void* __vftable;  // 00
    uint64_t unk08;  // 08
    clib::BSTScatterTable unk10;  // 10
    clib::BSTScatterTable unk40;  // 40
};
static_assert(sizeof(SkyrimScript__HandlePolicy) == 0x70, "SkyrimScript__HandlePolicy layout");

struct SkyrimScript__ObjectBindPolicy {
    void* __vftable;  // 00
    void* vm;  // 08
    void* bindInterface;  // 10
    clib::BSSpinLock attachedScriptsLock;  // 18
    clib::BSTScatterTable attachedScripts;  // 20
    clib::BSSpinLock lock;  // 50  // src: GUESS (confidence: high) +0x50
    unsigned char unk58;  // 58
    unsigned char unk59;  // 59
    unsigned char unk5A;  // 5A
    unsigned char _pad_5B[0x5];
    clib::BSTScatterTable unk60;  // 60
    clib::BSTArray<void> unk90;  // 90
    clib::BSTScatterTable unkA8;  // A8
};
static_assert(sizeof(SkyrimScript__ObjectBindPolicy) == 0xD8, "SkyrimScript__ObjectBindPolicy layout");

struct SkyrimScript__FragmentSystem {
    clib::BSTScatterTable unk000;  // 00
    clib::BSSpinLock unk030;  // 30
    clib::BSTScatterTable unk038;  // 38
    clib::BSSpinLock unk068;  // 68
    clib::BSTScatterTable unk070;  // 70
    clib::BSSpinLock unk0A0;  // A0
    clib::BSTScatterTable unk0A8;  // A8
    clib::BSSpinLock unk0D8;  // D8
    clib::BSTScatterTable unk0E0;  // E0
    clib::BSSpinLock unk110;  // 110
};
static_assert(sizeof(SkyrimScript__FragmentSystem) == 0x118, "SkyrimScript__FragmentSystem layout");

struct SkyrimScript__Profiler {
    void* __vftable;  // 00
    clib::BSSpinLock lock;  // 08  // src: GUESS (confidence: high) +0x8
    clib::BSTScatterTable unk10;  // 10
    clib::BSTScatterTable unk40;  // 40
    clib::BSTScatterTable unk70;  // 70
    uint64_t unkA0;  // A0
    uint64_t unkA8;  // A8
    uint64_t unkB0;  // B0
    uint64_t unkB8;  // B8
    uint64_t unkC0;  // C0
    uint64_t unkC8;  // C8
    uint64_t unkD0;  // D0
    uint64_t unkD8;  // D8
};
static_assert(sizeof(SkyrimScript__Profiler) == 0xE0, "SkyrimScript__Profiler layout");

struct BV_SkyrimVM_renderSafeFunctorPool1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x2010];
};
static_assert(sizeof(BV_SkyrimVM_renderSafeFunctorPool1) == 0x2018, "BV_SkyrimVM_renderSafeFunctorPool1 layout");

struct BSTCommonLLMessageQueue {
    void* __vftable;  // 00
    uint32_t lock;  // 08
    uint32_t pad0C;  // 0C
    void* freeList;  // 10
    void* head;  // 18
    void* tail;  // 20
};
static_assert(sizeof(BSTCommonLLMessageQueue) == 0x28, "BSTCommonLLMessageQueue layout");

struct BV_SkyrimVM_renderSafeFunctorPool2 {
    void* unk00;  // 00
    unsigned char _pad_8[0x2010];
};
static_assert(sizeof(BV_SkyrimVM_renderSafeFunctorPool2) == 0x2018, "BV_SkyrimVM_renderSafeFunctorPool2 layout");

struct BV_SkyrimVM_postRenderFunctorPool1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x2010];
};
static_assert(sizeof(BV_SkyrimVM_postRenderFunctorPool1) == 0x2018, "BV_SkyrimVM_postRenderFunctorPool1 layout");

struct BV_SkyrimVM_postRenderFunctorPool2 {
    void* unk00;  // 00
    unsigned char _pad_8[0x2010];
};
static_assert(sizeof(BV_SkyrimVM_postRenderFunctorPool2) == 0x2018, "BV_SkyrimVM_postRenderFunctorPool2 layout");

struct BV_bhkCharacterController_stepInfo {
    uint64_t unk00;  // 00
    float unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(BV_bhkCharacterController_stepInfo) == 0x10, "BV_bhkCharacterController_stepInfo layout");

struct BV_bhkCharacterController_outVelocity {
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    uint32_t unk0C;  // 0C
};
static_assert(sizeof(BV_bhkCharacterController_outVelocity) == 0x10, "BV_bhkCharacterController_outVelocity layout");

struct BV_bhkCharacterController_supportNorm {
    uint64_t unk00;  // 00
    uint64_t unk08;  // 08
};
static_assert(sizeof(BV_bhkCharacterController_supportNorm) == 0x10, "BV_bhkCharacterController_supportNorm layout");

struct BSBound {
    void* __vftable;  // 00
    uint32_t _refCount;  // 08
    float unk0C;  // 0C
    clib::BSFixedString name;  // 10
    clib::NiPoint3 center;  // 18
    clib::NiPoint3 extents;  // 24
};
static_assert(sizeof(BSBound) == 0x30, "BSBound layout");

struct BV_bhkCharacterController_context {
    unsigned char _pad_0[0x20];
    uint32_t unk20;  // 20
    unsigned char _pad_24[0x14];
};
static_assert(sizeof(BV_bhkCharacterController_context) == 0x38, "BV_bhkCharacterController_context layout");

struct BV_bhkCharProxyController_proxy {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
    unsigned char _pad_18[0x238];
    void* unk250;  // 250
    unsigned char _pad_258[0x8];
};
static_assert(sizeof(BV_bhkCharProxyController_proxy) == 0x260, "BV_bhkCharProxyController_proxy layout");

struct MOVABLE_STATIC_DATA {
    uint8_t flags;  // 00
};
static_assert(sizeof(MOVABLE_STATIC_DATA) == 0x1, "MOVABLE_STATIC_DATA layout");

struct TeleportPath {
    clib::BSTArray<void> spaces;  // 00
    clib::BSTArray<void> teleportRefs;  // 18
    clib::NiPoint3 start;  // 30
    clib::NiPoint3 end;  // 3C
};
static_assert(sizeof(TeleportPath) == 0x48, "TeleportPath layout");

struct BGSInstancedQuestObjective {
    BGSQuestObjective* Objective;  // 00
    uint32_t instanceID;  // 08
    uint32_t InstanceState;  // 0C
};
static_assert(sizeof(BGSInstancedQuestObjective) == 0x10, "BGSInstancedQuestObjective layout");

struct BV_PlayerCharacter_randomDoorSpaceMap {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
};
static_assert(sizeof(BV_PlayerCharacter_randomDoorSpaceMap) == 0x20, "BV_PlayerCharacter_randomDoorSpaceMap layout");

struct PLAYER_TARGET_LOC {
    TESWorldSpace* world;  // 00
    TESObjectCELL* interior;  // 08
    clib::NiPoint3 location;  // 10
    clib::NiPoint3 angle;  // 1C
    void* arrivalFunc;  // 28
    int64_t arrivalFuncData;  // 30
    uint32_t furnitureRef;  // 38
    uint32_t fastTravelMarker;  // 3C
    bool resetWeather;  // 40
    bool allowAutoSave;  // 41
    bool isValid;  // 42
    uint8_t pad43;  // 43
    uint32_t pad44;  // 44
};
static_assert(sizeof(PLAYER_TARGET_LOC) == 0x48, "PLAYER_TARGET_LOC layout");

struct PlayerCharacter__QueuedWeapon {
    void* rightHandWeapon;  // 00
    void* leftHandWeapon;  // 08
};
static_assert(sizeof(PlayerCharacter__QueuedWeapon) == 0x10, "PlayerCharacter__QueuedWeapon layout");

struct PlayerActionObject {
    float timer;  // 00
    uint32_t refObj;  // 04
    uint32_t next;  // 08
};
static_assert(sizeof(PlayerActionObject) == 0xC, "PlayerActionObject layout");

struct PlayerCharacter__PlayerFlags {
    bool escaping;  // 00
    bool greetingPlayer;  // 01
    bool aiControlledFromPos;  // 02
    bool attemptedYieldInCurrentCombat;  // 03
    bool goToJailQueued;  // 04
    bool dragonRideTargetLocked;  // 05
    uint16_t pad6;  // 06
};
static_assert(sizeof(PlayerCharacter__PlayerFlags) == 0x8, "PlayerCharacter__PlayerFlags layout");

struct TOPIC_INFO_DATA {
    uint16_t flags;  // 00
    uint16_t timeUntilReset;  // 02
};
static_assert(sizeof(TOPIC_INFO_DATA) == 0x4, "TOPIC_INFO_DATA layout");

struct TESFileCollection {
    clib::BSTArray<TESFile*> files;  // 00
    clib::BSTArray<TESFile*> smallFiles;  // 18
};
static_assert(sizeof(TESFileCollection) == 0x30, "TESFileCollection layout");

struct BV_TESWaterSystem_wadingWaterData {
    void* unk00;  // 00
    uint32_t unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
};
static_assert(sizeof(BV_TESWaterSystem_wadingWaterData) == 0x20, "BV_TESWaterSystem_wadingWaterData layout");

struct BSTEventSource {
    clib::BSTArray<void*> sinks;  // 00
    clib::BSTArray<void*> pendingRegisters;  // 18
    clib::BSTArray<void*> pendingUnregisters;  // 30
    clib::BSSpinLock lock;  // 48
    bool notifying;  // 50
    uint8_t pad51;  // 51
    uint16_t pad52;  // 52
    uint32_t pad54;  // 54
};
static_assert(sizeof(BSTEventSource) == 0x58, "BSTEventSource layout");

struct BGSAnimationSequencer {
    uint32_t numSequences;  // 00
    uint32_t pad04;  // 04
    clib::BSTScatterTable actions;  // 08
};
static_assert(sizeof(BGSAnimationSequencer) == 0x38, "BGSAnimationSequencer layout");

struct BSTimer {
    uint64_t highPrecisionInitTime;  // 00  // src: FO4_PDB +0x0
    uint32_t lastPerformanceCount;  // 08
    uint32_t pad0C;  // 0C
    float clamp;  // 10
    float clampRemainder;  // 14
    float delta;  // 18
    float realTimeDelta;  // 1C
    uint32_t unk20;  // 20
    uint32_t unk24;  // 24
    float unk28;  // 28
    uint32_t unk2C;  // 2C
    uint32_t unk30;  // 30
    uint32_t disableCounter;  // 34  // src: FO4_PDB +0x34
    uint8_t unk38;  // 38
    uint8_t unk39;  // 39
    bool useGlobalTimeMultiplierTarget;  // 3A
    uint8_t pad3B;  // 3B
    uint32_t pad3C;  // 3C
};
static_assert(sizeof(BSTimer) == 0x40, "BSTimer layout");

struct TES__SystemEventAdapter {
    void* __vftable;  // 00
    uint8_t unk08;  // 08
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(TES__SystemEventAdapter) == 0x10, "TES__SystemEventAdapter layout");

struct AnimVariableCacheInfo {
    clib::BSFixedString variableName;  // 00
    hkbVariableValue* variable;  // 08
};
static_assert(sizeof(AnimVariableCacheInfo) == 0x10, "AnimVariableCacheInfo layout");

struct BSAnimationGraphVariableCache {
    clib::BSTArray<clib::AnimVariableCacheInfo> variableCache;  // 00
    clib::BSSpinLock updateLock;  // 18
    clib::BSSpinLock graphLock;  // 20
    BShkbAnimationGraph* animationGraph;  // 28
};
static_assert(sizeof(BSAnimationGraphVariableCache) == 0x30, "BSAnimationGraphVariableCache layout");

struct EffectSetting__EffectSettingData {
    uint32_t flags;  // 00
    float baseCost;  // 04
    TESForm* associatedForm;  // 08
    uint32_t associatedSkill;  // 10
    uint32_t resistVariable;  // 14
    int16_t numCounterEffects;  // 18
    uint16_t pad1A;  // 1A
    uint32_t pad1C;  // 1C
    TESObjectLIGH* light;  // 20
    float taperWeight;  // 28
    uint32_t pad2C;  // 2C
    TESEffectShader* effectShader;  // 30
    TESEffectShader* enchantShader;  // 38
    int32_t minimumSkill;  // 40
    int32_t spellmakingArea;  // 44
    float spellmakingChargeTime;  // 48
    float taperCurve;  // 4C
    float taperDuration;  // 50
    float secondAVWeight;  // 54
    uint32_t archetype;  // 58
    uint32_t primaryAV;  // 5C
    BGSProjectile* projectileBase;  // 60
    BGSExplosion* explosion;  // 68
    uint32_t castingType;  // 70
    uint32_t delivery;  // 74
    uint32_t secondaryAV;  // 78  src: COMMONLIB
    uint32_t pad7C;  // 7C
    BGSArtObject* castingArt;  // 80
    BGSArtObject* hitEffectArt;  // 88
    BGSImpactDataSet* impactDataSet;  // 90
    float skillUsageMult;  // 98
    uint32_t pad9C;  // 9C
    void* dualCastData;  // A0
    float dualCastScale;  // A8
    uint32_t padAC;  // AC
    BGSArtObject* enchantEffectArt;  // B0
    void* hitVisuals;  // B8
    void* enchantVisuals;  // C0
    SpellItem* equipAbility;  // C8
    void* imageSpaceMod;  // D0
    void* perk;  // D8
    uint32_t castingSoundLevel;  // E0
    float aiScore;  // E4
    float aiDelayTimer;  // E8
    uint32_t padEC;  // EC
};
static_assert(sizeof(EffectSetting__EffectSettingData) == 0xF0, "EffectSetting__EffectSettingData layout");

struct BV_BSXAudio2DataSrc_format {
    uint16_t unk00;  // 00
    uint16_t unk02;  // 02
    unsigned char _pad_4[0x8];
    uint16_t unk0C;  // 0C
    uint16_t unk0E;  // 0E
    unsigned char _pad_10[0x2];
};
static_assert(sizeof(BV_BSXAudio2DataSrc_format) == 0x12, "BV_BSXAudio2DataSrc_format layout");

struct BV_MoviePlayer_openBinkSemaphore {
    void* unk00;  // 00
};
static_assert(sizeof(BV_MoviePlayer_openBinkSemaphore) == 0x8, "BV_MoviePlayer_openBinkSemaphore layout");

struct BV_BSBatchRenderer_renderPassMap {
    unsigned char _pad_0[0x8];
    uint8_t unk08[4];  // 08  src: SHAPE (the table itself: its address is passed to the table functions)
    uint32_t unk0C;  // 0C
    int32_t unk10;  // 10
    int32_t unk14;  // 14
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
};
static_assert(sizeof(BV_BSBatchRenderer_renderPassMap) == 0x28, "BV_BSBatchRenderer_renderPassMap layout");

struct BV_BSBatchRenderer_activePassIndexList {
    void* unk00;  // 00
};
static_assert(sizeof(BV_BSBatchRenderer_activePassIndexList) == 0x8, "BV_BSBatchRenderer_activePassIndexList layout");

struct PATH_DATA {
    uint8_t flags;  // 00
};
static_assert(sizeof(PATH_DATA) == 0x1, "PATH_DATA layout");

struct VOICE_TYPE_DATA {
    uint8_t flags;  // 00
};
static_assert(sizeof(VOICE_TYPE_DATA) == 0x1, "VOICE_TYPE_DATA layout");

struct hkStringPtr {
    char* _data;  // 00
};
static_assert(sizeof(hkStringPtr) == 0x8, "hkStringPtr layout");

struct BV_hkbBehaviorGraph_idToStateMachineTemplateMap {
    int64_t unk00;  // 00
};
static_assert(sizeof(BV_hkbBehaviorGraph_idToStateMachineTemplateMap) == 0x8, "BV_hkbBehaviorGraph_idToStateMachineTemplateMap layout");

struct BV_hkbBehaviorGraph_activeNodeTemplateToIndexMap {
    void* unk00;  // 00
};
static_assert(sizeof(BV_hkbBehaviorGraph_activeNodeTemplateToIndexMap) == 0x8, "BV_hkbBehaviorGraph_activeNodeTemplateToIndexMap layout");

struct BV_hkbBehaviorGraph_activeNodesChildrenIndices {
    void* unk00;  // 00
};
static_assert(sizeof(BV_hkbBehaviorGraph_activeNodesChildrenIndices) == 0x8, "BV_hkbBehaviorGraph_activeNodesChildrenIndices layout");

struct BV_hkbBehaviorGraph_globalTransitionData {
    void* unk00;  // 00
};
static_assert(sizeof(BV_hkbBehaviorGraph_globalTransitionData) == 0x8, "BV_hkbBehaviorGraph_globalTransitionData layout");

struct BV_hkbBehaviorGraph_eventIDMap {
    void* unk00;  // 00
};
static_assert(sizeof(BV_hkbBehaviorGraph_eventIDMap) == 0x8, "BV_hkbBehaviorGraph_eventIDMap layout");

struct BV_hkbBehaviorGraph_attributeIDMap {
    void* unk00;  // 00
};
static_assert(sizeof(BV_hkbBehaviorGraph_attributeIDMap) == 0x8, "BV_hkbBehaviorGraph_attributeIDMap layout");

struct BV_hkbBehaviorGraph_variableIDMap {
    void* unk00;  // 00
};
static_assert(sizeof(BV_hkbBehaviorGraph_variableIDMap) == 0x8, "BV_hkbBehaviorGraph_variableIDMap layout");

struct BV_hkbBehaviorGraph_characterPropertyIDMap {
    int64_t unk00;  // 00
};
static_assert(sizeof(BV_hkbBehaviorGraph_characterPropertyIDMap) == 0x8, "BV_hkbBehaviorGraph_characterPropertyIDMap layout");

struct BV_hkbBehaviorGraph_variableValueSet {
    void* unk00;  // 00
};
static_assert(sizeof(BV_hkbBehaviorGraph_variableValueSet) == 0x8, "BV_hkbBehaviorGraph_variableValueSet layout");

struct BV_hkbBehaviorGraph_nodeTemplateToCloneMap {
    int64_t unk00;  // 00
};
static_assert(sizeof(BV_hkbBehaviorGraph_nodeTemplateToCloneMap) == 0x8, "BV_hkbBehaviorGraph_nodeTemplateToCloneMap layout");

struct BV_hkbBehaviorGraph_nodeCloneToTemplateMap {
    int64_t unk00;  // 00
};
static_assert(sizeof(BV_hkbBehaviorGraph_nodeCloneToTemplateMap) == 0x8, "BV_hkbBehaviorGraph_nodeCloneToTemplateMap layout");

struct BV_hkbBehaviorGraph_nodePartitionInfo {
    int64_t unk00;  // 00
};
static_assert(sizeof(BV_hkbBehaviorGraph_nodePartitionInfo) == 0x8, "BV_hkbBehaviorGraph_nodePartitionInfo layout");

struct hkMultiThreadCheck {
    uint32_t threadId;  // 00
    int32_t stackTraceId;  // 04
    uint16_t markCount;  // 08
    uint16_t markBitStack;  // 0A
};
static_assert(sizeof(hkMultiThreadCheck) == 0xC, "hkMultiThreadCheck layout");

struct hkHalf {
    int16_t _value;  // 00
};
static_assert(sizeof(hkHalf) == 0x2, "hkHalf layout");

struct hkpMaterial {
    uint8_t responseType;  // 00
    uint8_t pad01;  // 01
    clib::hkHalf rollingFrictionMultiplier;  // 02
    float friction;  // 04
    float restitution;  // 08
};
static_assert(sizeof(hkpMaterial) == 0xC, "hkpMaterial layout");

struct hkpEntity__SpuCollisionCallback {
    void* util;  // 00
    uint16_t capacity;  // 08
    uint8_t eventFilter;  // 0A
    uint8_t userFilter;  // 0B
    uint32_t pad0C;  // 0C
};
static_assert(sizeof(hkpEntity__SpuCollisionCallback) == 0x10, "hkpEntity__SpuCollisionCallback layout");

struct hkpConstraintInfo {
    int32_t maxSizeOfSchema;  // 00
    int32_t sizeOfSchemas;  // 04
    int32_t numSolverResults;  // 08
    int32_t numSolverElemTemps;  // 0C
};
static_assert(sizeof(hkpConstraintInfo) == 0x10, "hkpConstraintInfo layout");

struct BV_hkpSimulationIsland_entities {
    void* unk00;  // 00
    int32_t unk08;  // 08
    int32_t unk0C;  // 0C
    unsigned char _pad_10[0x8];
};
static_assert(sizeof(BV_hkpSimulationIsland_entities) == 0x18, "BV_hkpSimulationIsland_entities layout");

struct BV_hkpSimulationIsland_midphaseAgentTrack {
    uint16_t unk00;  // 00
    uint8_t unk02;  // 02
    unsigned char _pad_3[0x5];
    void* unk08;  // 08
    uint32_t unk10;  // 10
    uint32_t unk14;  // 14
    unsigned char _pad_18[0x8];
};
static_assert(sizeof(BV_hkpSimulationIsland_midphaseAgentTrack) == 0x20, "BV_hkpSimulationIsland_midphaseAgentTrack layout");

struct BV_hkpSimulationIsland_narrowphaseAgentTrack {
    uint16_t unk00;  // 00
    uint8_t unk02;  // 02
    unsigned char _pad_3[0x5];
    void* unk08;  // 08
    uint32_t unk10;  // 10
    uint32_t unk14;  // 14
    unsigned char _pad_18[0x8];
};
static_assert(sizeof(BV_hkpSimulationIsland_narrowphaseAgentTrack) == 0x20, "BV_hkpSimulationIsland_narrowphaseAgentTrack layout");

struct hkp3AxisSweep__hkpBpAxis {
    clib::hkArray endPoints;  // 00
};
static_assert(sizeof(hkp3AxisSweep__hkpBpAxis) == 0x10, "hkp3AxisSweep__hkpBpAxis layout");

struct BV_FxDelegate_callbacks {
    void* unk00;  // 00
};
static_assert(sizeof(BV_FxDelegate_callbacks) == 0x8, "BV_FxDelegate_callbacks layout");

struct AttackData {
    float damageMult;  // 00
    float attackChance;  // 04
    SpellItem* attackSpell;  // 08
    uint32_t flags;  // 10
    float attackAngle;  // 14
    float strikeAngle;  // 18
    float staggerOffset;  // 1C
    BGSKeyword* attackType;  // 20
    float knockDown;  // 28
    float recoveryTime;  // 2C
    float staminaMult;  // 30
    uint32_t pad34;  // 34
};
static_assert(sizeof(AttackData) == 0x38, "AttackData layout");

struct CachedValueData {
    float value;  // 00
    bool invalid;  // 04
    uint8_t pad5;  // 05
    uint16_t pad6;  // 06
};
static_assert(sizeof(CachedValueData) == 0x8, "CachedValueData layout");

struct NiTrigon {
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
    float unk10;  // 10
    float unk14;  // 14
    float unk18;  // 18
    float unk1C;  // 1C
    float unk20;  // 20
};
static_assert(sizeof(NiTrigon) == 0x24, "NiTrigon layout");

struct BV_NiOBBNode_box {
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    unsigned char _pad_C[0x20];
    uint32_t unk2C;  // 2C
    uint64_t unk30;  // 30
    uint32_t unk38;  // 38
    float unk3C;  // 3C
    float unk40;  // 40
    float unk44;  // 44
    uint64_t unk48;  // 48
    uint64_t unk50;  // 50
    uint64_t unk58;  // 58
    uint64_t unk60;  // 60
    uint32_t unk68;  // 68
    unsigned char _pad_6C[0x8];
    uint32_t unk74;  // 74
    uint64_t unk78;  // 78
};
static_assert(sizeof(BV_NiOBBNode_box) == 0x80, "BV_NiOBBNode_box layout");

struct BV_NiThread_affinity {
    int64_t unk00;  // 00
};
static_assert(sizeof(BV_NiThread_affinity) == 0x8, "BV_NiThread_affinity layout");

struct TESRegionObject__REGION_OBJECT_DATA {
    float density;  // 00  // src: FNV_XBOX_PDB +0x0
    uint8_t cluster;  // 04  // src: FNV_XBOX_PDB +0x4
    uint8_t minSlopeDegrees;  // 05  // src: FNV_XBOX_PDB +0x5
    uint8_t maxSlopeDegrees;  // 06  // src: FNV_XBOX_PDB +0x6
    uint8_t objectFlags;  // 07  // src: FNV_XBOX_PDB +0x7
    uint16_t parentRadius;  // 08  // src: FNV_XBOX_PDB +0x8
    uint16_t generateNearRadius;  // 0A  // src: FNV_XBOX_PDB +0xA
    float minimumZ;  // 0C  // src: FNV_XBOX_PDB +0xC
    float maximumZ;  // 10  // src: FNV_XBOX_PDB +0x10
    float sinkBase;  // 14  // src: FNV_XBOX_PDB +0x14
    float sinkVariance;  // 18  // src: FNV_XBOX_PDB +0x18
    float scaleVariance;  // 1C  // src: FNV_XBOX_PDB +0x1C
    int16_t xAngleVariance;  // 20  // src: FNV_XBOX_PDB +0x20
    int16_t yAngleVariance;  // 22  // src: FNV_XBOX_PDB +0x22
    int16_t zAngleVariance;  // 24  // src: FNV_XBOX_PDB +0x24
    unsigned char _pad_26[0x2];
    uint32_t vertexColor;  // 28  // src: FNV_XBOX_PDB +0x28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(TESRegionObject__REGION_OBJECT_DATA) == 0x30, "TESRegionObject__REGION_OBJECT_DATA layout");

struct BV_BSFurnitureMarkerNode_markers {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(BV_BSFurnitureMarkerNode_markers) == 0x10, "BV_BSFurnitureMarkerNode_markers layout");

struct BV_IMovementAvoidanceManager_unk18 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(BV_IMovementAvoidanceManager_unk18) == 0x10, "BV_IMovementAvoidanceManager_unk18 layout");

struct BV_bhkCharRigidBodyController_charRigidBody {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(BV_bhkCharRigidBodyController_charRigidBody) == 0x10, "BV_bhkCharRigidBodyController_charRigidBody layout");

struct BIPOBJECT {
    TESForm* item;  // 00
    void* addon;  // 08
    void* part;  // 10
    void* skinTexture;  // 18
    void* partClone;  // 20
    unsigned char handleList[0x38];  // 28
    void* weaponManager;  // 60
    bool skinned;  // 68
    unsigned char _pad_69[0x7];
    clib::ModelDBHandle partHandle;  // 70
};
static_assert(sizeof(BIPOBJECT) == 0x78, "BIPOBJECT layout");

struct BV_ValueAndConditionsEffect_actorValue_98 {
    uint32_t unk00;  // 00
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(BV_ValueAndConditionsEffect_actorValue_98) == 0x8, "BV_ValueAndConditionsEffect_actorValue_98 layout");

struct BV_FindFormTypeHelper_type {
    int32_t unk00;  // 00
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(BV_FindFormTypeHelper_type) == 0x8, "BV_FindFormTypeHelper_type layout");

struct BV_ArmorRatingVisitor_armors {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    uint32_t unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(BV_ArmorRatingVisitor_armors) == 0x18, "BV_ArmorRatingVisitor_armors layout");

struct BV_BSWin32GamepadDevice_previousState {
    unsigned char _pad_0[0x4];
    uint16_t unk04;  // 04
    unsigned char _pad_6[0xA];
};
static_assert(sizeof(BV_BSWin32GamepadDevice_previousState) == 0x10, "BV_BSWin32GamepadDevice_previousState layout");

struct BV_BSWin32GamepadDevice_currentState {
    unsigned char _pad_0[0x4];
    uint16_t unk04;  // 04
    uint8_t unk06;  // 06
    uint8_t unk07;  // 07
    uint16_t unk08;  // 08
    uint16_t unk0A;  // 0A
    uint16_t unk0C;  // 0C
    uint16_t unk0E;  // 0E
};
static_assert(sizeof(BV_BSWin32GamepadDevice_currentState) == 0x10, "BV_BSWin32GamepadDevice_currentState layout");

struct BV_CombatAnimation_actionData {
    unsigned char _pad_0[0x8];
    int64_t unk08;  // 08
    unsigned char _pad_10[0x50];
};
static_assert(sizeof(BV_CombatAnimation_actionData) == 0x60, "BV_CombatAnimation_actionData layout");

struct SixaxisEvent {
    void* __vftable;  // 00
    uint32_t device;  // 08
    uint32_t eventType;  // 0C
    void* next;  // 10
    clib::BSFixedString userEvent;  // 18
    uint32_t idCode;  // 20
    uint32_t pad24;  // 24
    uint8_t data[104];  // 28
};
static_assert(sizeof(SixaxisEvent) == 0x90, "SixaxisEvent layout");

struct CLASS_DATA__SkillWeights {
    uint8_t oneHanded;  // 00
    uint8_t twoHanded;  // 01
    uint8_t archery;  // 02
    uint8_t block;  // 03
    uint8_t smithing;  // 04
    uint8_t heavyArmor;  // 05
    uint8_t lightArmor;  // 06
    uint8_t pickpocket;  // 07
    uint8_t lockpicking;  // 08
    uint8_t sneak;  // 09
    uint8_t alchemy;  // 0A
    uint8_t speech;  // 0B
    uint8_t alteration;  // 0C
    uint8_t conjuration;  // 0D
    uint8_t destruction;  // 0E
    uint8_t illusion;  // 0F
    uint8_t restoration;  // 10
    uint8_t enchanting;  // 11
};
static_assert(sizeof(CLASS_DATA__SkillWeights) == 0x12, "CLASS_DATA__SkillWeights layout");

struct CLASS_DATA__AttributeWeights {
    uint8_t health;  // 00
    uint8_t magicka;  // 01
    uint8_t stamina;  // 02
};
static_assert(sizeof(CLASS_DATA__AttributeWeights) == 0x3, "CLASS_DATA__AttributeWeights layout");

struct CLASS_DATA {
    uint32_t unk00;  // 00
    uint8_t teaches;  // 04
    uint8_t maximumTrainingLevel;  // 05
    clib::CLASS_DATA__SkillWeights skillWeights;  // 06
    float bleedoutDefault;  // 18
    uint32_t voicePoints;  // 1C
    clib::CLASS_DATA__AttributeWeights attributeWeights;  // 20
    uint8_t pad23;  // 23
};
static_assert(sizeof(CLASS_DATA) == 0x24, "CLASS_DATA layout");

struct BV_BGSSaveLoadFileEntry_saveTime {
    uint64_t unk00;  // 00
};
static_assert(sizeof(BV_BGSSaveLoadFileEntry_saveTime) == 0x8, "BV_BGSSaveLoadFileEntry_saveTime layout");

struct BGSSoundOutput__DynamicAttenuationCharacteristics__DataType {
    float minDistance;  // 00
    float maxDistance;  // 04
    uint8_t curve[5];  // 08
    uint8_t pad15;  // 0D
    uint16_t pad16;  // 0E
};
static_assert(sizeof(BGSSoundOutput__DynamicAttenuationCharacteristics__DataType) == 0x10, "BGSSoundOutput__DynamicAttenuationCharacteristics__DataType layout");

struct MarkerUsedData {
    uint32_t actorinMarker;  // 00
    uint32_t markerID;  // 04
    clib::AITimeStamp expiration;  // 08
};
static_assert(sizeof(MarkerUsedData) == 0xC, "MarkerUsedData layout");

struct BSTranslator {
    clib::BSTScatterTable translationMap;  // 00
};
static_assert(sizeof(BSTranslator) == 0x30, "BSTranslator layout");

struct WORLD_LOCATION {
    TESForm* locationForm;  // 00
    clib::NiPoint3 locPt;  // 08
    float zRot;  // 14
};
static_assert(sizeof(WORLD_LOCATION) == 0x18, "WORLD_LOCATION layout");

struct ExtraMissingLinkedRefIDs__Array {
    unsigned char _data[0x10];  // 00
    uint32_t _size;  // 10
    uint32_t _pad14;  // 14
};
static_assert(sizeof(ExtraMissingLinkedRefIDs__Array) == 0x18, "ExtraMissingLinkedRefIDs__Array layout");

struct BSFaceGenModelMap {
    clib::BSTScatterTable map;  // 00
    clib::BSReadWriteLock lock;  // 30
    bool hasFaceGenData;  // 38
    unsigned char _pad_39[0x7];
};
static_assert(sizeof(BSFaceGenModelMap) == 0x40, "BSFaceGenModelMap layout");

struct BV_BGSTerrainNode_chunkHandle {
    void* unk00;  // 00
};
static_assert(sizeof(BV_BGSTerrainNode_chunkHandle) == 0x8, "BV_BGSTerrainNode_chunkHandle layout");

struct BV_BGSTerrainNode_blockHandle {
    void* unk00;  // 00
};
static_assert(sizeof(BV_BGSTerrainNode_blockHandle) == 0x8, "BV_BGSTerrainNode_blockHandle layout");

struct BV_BGSTerrainNode_treeHandle {
    void* unk00;  // 00
};
static_assert(sizeof(BV_BGSTerrainNode_treeHandle) == 0x8, "BV_BGSTerrainNode_treeHandle layout");

struct BV_BGSTerrainNode_mapChunkHandle {
    void* unk00;  // 00
};
static_assert(sizeof(BV_BGSTerrainNode_mapChunkHandle) == 0x8, "BV_BGSTerrainNode_mapChunkHandle layout");

struct BV_BGSTerrainNode_mapBlockHandle {
    void* unk00;  // 00
};
static_assert(sizeof(BV_BGSTerrainNode_mapBlockHandle) == 0x8, "BV_BGSTerrainNode_mapBlockHandle layout");

struct BGSStoryEventMember {
    uint32_t type;  // 00
    uint32_t uniqueID;  // 04
    clib::BSString name;  // 08
};
static_assert(sizeof(BGSStoryEventMember) == 0x18, "BGSStoryEventMember layout");

struct BGSRegisteredStoryEvent {
    char uniqueID[4];  // 00
    uint32_t pad04;  // 04
    clib::BSTArray<clib::BGSStoryEventMember>* members;  // 08
    clib::BSString name;  // 10
    bool immediate;  // 20
    uint8_t pad21;  // 21
    uint16_t pad22;  // 22
    uint32_t pad24;  // 24
};
static_assert(sizeof(BGSRegisteredStoryEvent) == 0x28, "BGSRegisteredStoryEvent layout");

struct BGSStoryEvent {
    uint32_t id;  // 00
    uint32_t index;  // 04
    uint64_t members[6];  // 08
};
static_assert(sizeof(BGSStoryEvent) == 0x38, "BGSStoryEvent layout");

struct UIMessage {
    clib::BSFixedString menu;  // 00
    uint32_t type;  // 08
    uint32_t pad0C;  // 0C
    IUIMessageData* data;  // 10
    bool isPooled;  // 18
    uint8_t pad19;  // 19
    uint16_t pad1A;  // 1A
    uint32_t pad1C;  // 1C
};
static_assert(sizeof(UIMessage) == 0x20, "UIMessage layout");

struct BSArchiveHeader__ArchiveFlag {
    uint32_t flag;  // 00
};
static_assert(sizeof(BSArchiveHeader__ArchiveFlag) == 0x4, "BSArchiveHeader__ArchiveFlag layout");

struct CraftingSubMenus__AlchemyMenu__PotionCreationData {
    clib::BSTArray<void> usableEffectsMaps;  // 00
    clib::BSTArray<void>* ingredientEntries;  // 18
};
static_assert(sizeof(CraftingSubMenus__AlchemyMenu__PotionCreationData) == 0x20, "CraftingSubMenus__AlchemyMenu__PotionCreationData layout");

struct CraftingSubMenus__EnchantConstructMenu__Selections {
    void* item;  // 00
    void* soulGem;  // 08
    clib::BSTArray<void*> effects;  // 10
    uint32_t numEnchantmentsAllowed;  // 28
    uint32_t pad2C;  // 2C
};
static_assert(sizeof(CraftingSubMenus__EnchantConstructMenu__Selections) == 0x30, "CraftingSubMenus__EnchantConstructMenu__Selections layout");

struct ExtraLightDataStruct {
    float fov;  // 00
    float fade;  // 04
    float endDistanceCap;  // 08
    float shadowDepthBias;  // 0C
    uint8_t unk10;  // 10
    uint8_t pad11;  // 11
    uint16_t pad12;  // 12
};
static_assert(sizeof(ExtraLightDataStruct) == 0x14, "ExtraLightDataStruct layout");

struct NAVMESH_PORTAL {
    unsigned char nav[0x8];  // 00
    uint16_t triIndex;  // 08
    uint16_t pad0A;  // 0A
    uint32_t pad0C;  // 0C
};
static_assert(sizeof(NAVMESH_PORTAL) == 0x10, "NAVMESH_PORTAL layout");

struct LoadedInventoryModel {
    TESForm* itemBase;  // 00
    TESBoundObject* modelObj;  // 08
    void* spModel;  // 10
    uint32_t lightScheme;  // 18
    float boundRadius;  // 1C
};
static_assert(sizeof(LoadedInventoryModel) == 0x20, "LoadedInventoryModel layout");

struct BV_Inventory3DManager_loadedModels {
    int32_t unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
    unsigned char _pad_10[0xD8];
};
static_assert(sizeof(BV_Inventory3DManager_loadedModels) == 0xE8, "BV_Inventory3DManager_loadedModels layout");

struct Journal_QuestsTab {
    void* __vftable;  // 00
    uint32_t _refCount;  // 08
    uint32_t _pad0C;  // 0C
    void* view;  // 10
    clib::GFxValue titleList;  // 18
    bool unk30;  // 30
    uint8_t unk31;  // 31
    uint16_t unk32;  // 32
    uint32_t unk34;  // 34
};
static_assert(sizeof(Journal_QuestsTab) == 0x38, "Journal_QuestsTab layout");

struct BV_JournalMenu_statsTab {
    void* unk00;  // 00
    int32_t unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(BV_JournalMenu_statsTab) == 0x18, "BV_JournalMenu_statsTab layout");

struct BV_JournalMenu_systemTab {
    void* unk00;  // 00
    unsigned char _pad_8[0x30];
};
static_assert(sizeof(BV_JournalMenu_systemTab) == 0x38, "BV_JournalMenu_systemTab layout");

struct RaceSexCamera {
    void* __vftable;  // 00
    unsigned char rotationInput[0x8];  // 08
    unsigned char translationInput[0xC];  // 10
    float zoomInput;  // 1C
    void* cameraRoot;  // 20
    void* currentState;  // 28
    bool enabled;  // 30
    uint8_t pad31;  // 31
    uint16_t pad32;  // 32
    uint32_t pad34;  // 34
    float unk38;  // 38
    float unk3C;  // 3C
    float unk40;  // 40
    uint8_t unk44[4];  // 44  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint64_t unk48;  // 48
    uint64_t unk50;  // 50
};
static_assert(sizeof(RaceSexCamera) == 0x58, "RaceSexCamera layout");

struct CombatBehaviorStack {
    char* buffer;  // 00
    uint32_t bufferSize;  // 08
    uint32_t size;  // 0C
};
static_assert(sizeof(CombatBehaviorStack) == 0x10, "CombatBehaviorStack layout");

struct CombatBehaviorStack__ObjectPtr {
    void* stack;  // 00
    uint32_t pos;  // 08
    uint32_t pad0C;  // 0C
};
static_assert(sizeof(CombatBehaviorStack__ObjectPtr) == 0x10, "CombatBehaviorStack__ObjectPtr layout");

struct BV_GString__dataDesc {
    uint64_t unk00;  // 00
};
static_assert(sizeof(BV_GString__dataDesc) == 0x8, "BV_GString__dataDesc layout");

struct ImageSpaceData {
    clib::ImageSpaceBaseData baseData;  // 00
    clib::ImageSpaceModData modData;  // 50
    float baseAmount;  // 98
    float modAmount;  // 9C
};
static_assert(sizeof(ImageSpaceData) == 0xA0, "ImageSpaceData layout");

struct BGSSaveLoadFormIDMap {
    clib::BSTScatterTable formIDToIndex;  // 00
    clib::BSTScatterTable indexToFormID;  // 30
    uint32_t nextIndex;  // 60
    uint32_t pad64;  // 64
};
static_assert(sizeof(BGSSaveLoadFormIDMap) == 0x68, "BGSSaveLoadFormIDMap layout");

struct BGSSaveLoadReferencesMap {
    clib::BSTScatterTable movedReferences;  // 00
    unsigned char cellReferences[0x30];  // 30
    clib::BSTScatterTable worldReferences;  // 60
};
static_assert(sizeof(BGSSaveLoadReferencesMap) == 0x90, "BGSSaveLoadReferencesMap layout");

struct ConstructFormData {
    TESForm* form;  // 00
    uint32_t flags;  // 08
    uint32_t pad0C;  // 0C
};
static_assert(sizeof(ConstructFormData) == 0x10, "ConstructFormData layout");

struct BGSConstructedForms {
    clib::BSTArray<clib::ConstructFormData> data[3];  // 00
};
static_assert(sizeof(BGSConstructedForms) == 0x48, "BGSConstructedForms layout");

struct BGSConstructFormsInAllFilesMap {
    clib::BSTScatterTable files;  // 00
    clib::BGSConstructedForms constructedForms;  // 30
    uint32_t count;  // 78
    uint32_t pad7C;  // 7C
};
static_assert(sizeof(BGSConstructFormsInAllFilesMap) == 0x80, "BGSConstructFormsInAllFilesMap layout");

struct BGSSaveLoadQueuedSubBufferMap {
    clib::BSTScatterTable queuedSubBuffers[3];  // 00
};
static_assert(sizeof(BGSSaveLoadQueuedSubBufferMap) == 0x90, "BGSSaveLoadQueuedSubBufferMap layout");

struct BGSSaveLoadHistory {
    clib::BSTArray<char*> notes;  // 00
};
static_assert(sizeof(BGSSaveLoadHistory) == 0x18, "BGSSaveLoadHistory layout");

struct BV_hkPackfileWriter_pwIndexesFromReferencedPointer {
    void* unk00;  // 00
    uint32_t unk08;  // 08
    uint32_t unk0C;  // 0C
    uint64_t unk10;  // 10
    uint32_t unk18;  // 18
    unsigned char _pad_1C[0xC];
};
static_assert(sizeof(BV_hkPackfileWriter_pwIndexesFromReferencedPointer) == 0x28, "BV_hkPackfileWriter_pwIndexesFromReferencedPointer layout");

struct BV_hkpCollisionDispatcher_debugAgent2Table {
    void* unk00;  // 00
};
static_assert(sizeof(BV_hkpCollisionDispatcher_debugAgent2Table) == 0x8, "BV_hkpCollisionDispatcher_debugAgent2Table layout");

struct BV_hkpCollisionDispatcher_debugAgent2TablePred {
    void* unk00;  // 00
};
static_assert(sizeof(BV_hkpCollisionDispatcher_debugAgent2TablePred) == 0x8, "BV_hkpCollisionDispatcher_debugAgent2TablePred layout");

struct BV_hkpCollisionDispatcher_debugAgent3Table {
    void* unk00;  // 00
};
static_assert(sizeof(BV_hkpCollisionDispatcher_debugAgent3Table) == 0x8, "BV_hkpCollisionDispatcher_debugAgent3Table layout");

struct BV_hkpCollisionDispatcher_debugAgent3TablePred {
    void* unk00;  // 00
};
static_assert(sizeof(BV_hkpCollisionDispatcher_debugAgent3TablePred) == 0x8, "BV_hkpCollisionDispatcher_debugAgent3TablePred layout");

}  // namespace clib
