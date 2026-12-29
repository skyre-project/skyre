// NiObject -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiObject/NiObject.cpp, src/netimmerse/NiMain/NiObject/NiObject_p2.cpp, src/netimmerse/NiMain/NiObject/NiObject_p3.cpp;
// keep it in step with the class file.
// REAL BASES: NiRefObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiRefObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiRefObject.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTriShape;
struct NiControllerManager;
struct NiGeometry;
struct NiNode;
struct NiParticles;
struct NiStream;
struct NiSwitchNode;
struct NiTriBasedGeom;
struct NiTriStrips;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct NiObject;

struct NiObject_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiObject* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiObject* self);
    /* 002 */ void* (*GetRTTI)(NiObject* self);
    /* 003 */ NiNode* (*AsNode)(NiObject* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiObject* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiObject* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiObject* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiObject* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiObject* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiObject* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiObject* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiObject* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiObject* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiObject* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiObject* self);
    /* 00F */ void* (*AsNiTriShape)(NiObject* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiObject* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiObject* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiObject* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiObject* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiObject* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiObject* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiObject* self);
    /* 017 */ NiObject* (*CreateClone)(NiObject* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiObject* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiObject* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiObject* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiObject* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiObject* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiObject* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiObject* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiObject* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiObject* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiObject* self);
    /* 022 */ void* (*GetGroup)(NiObject* self);
    /* 023 */ void (*SetGroup)(NiObject* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiObject* self);
};
static_assert(sizeof(NiObject_vtbl) == 0x128, "NiObject vtable");

struct NiAVObject;  // classhdr: method type
struct NiObject : public NiRefObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiObject();                         // slot 000
    virtual void* GetRTTI();                            // slot 002
    virtual NiNode* AsNode();                           // slot 003
    virtual NiSwitchNode* AsSwitchNode();               // slot 004
    virtual BSFadeNode* AsFadeNode();                   // slot 005
    virtual BSMultiBoundNode* AsMultiBoundNode();       // slot 006
    virtual BSGeometry* AsGeometry();                   // slot 007
    virtual NiTriStrips* AsTriStrips();                 // slot 008
    virtual BSTriShape* AsTriShape();                   // slot 009
    virtual BSSegmentedTriShape* AsSegmentedTriShape(); // slot 00A
    virtual void* AsSubIndexTriShape();                 // slot 00B
    virtual BSDynamicTriShape* AsDynamicTriShape();     // slot 00C
    virtual NiGeometry* AsNiGeometry();                 // slot 00D
    virtual NiTriBasedGeom* AsNiTriBasedGeom();         // slot 00E
    virtual void* AsNiTriShape();                       // slot 00F
    virtual NiParticles* AsParticlesGeom();             // slot 010
    virtual BSLines* AsLinesGeom();                     // slot 011
    virtual bhkNiCollisionObject* AsBhkNiCollisionObject(); // slot 012
    virtual bhkBlendCollisionObject* AsBhkBlendCollisionObject(); // slot 013
    virtual bhkAttachmentCollisionObject* AsBhkAttachmentCollisionObject(); // slot 014
    virtual bhkRigidBody* AsBhkRigidBody();             // slot 015
    virtual bhkLimitedHingeConstraint* AsBhkLimitedHingeConstraint(); // slot 016
    virtual NiObject* CreateClone(void* cloning);       // slot 017  signature: slot_sigs.csv (sigunify)
    virtual void LoadBinary(NiStream* stream);          // slot 018
    virtual void LinkObject(NiStream* stream);          // slot 019
    virtual bool RegisterStreamables(NiStream* stream); // slot 01A
    virtual void SaveBinary(NiStream* stream);          // slot 01B
    virtual SKD_METHOD bool IsEqual(NiObject* object /* src: COMMONLIB (vtable slot 0x1c IsEqual(NiObject* a_object)) */); // slot 01C  sub_140edc7e0
    virtual SKD_METHOD void ProcessClone(long long b);  // slot 01D  sub_140edca00
    virtual void PostLinkObject(NiStream* stream);      // slot 01E
    virtual bool StreamCanSkip();                       // slot 01F
    virtual void* GetStreamableRTTI();                  // slot 020
    virtual uint32_t GetBlockAllocationSize();          // slot 021
    virtual void* GetGroup();                           // slot 022
    virtual void SetGroup(void* group);                 // slot 023
    virtual NiControllerManager* AsNiControllerManager(); // slot 024

    // flat union member was: const NiObject_vtbl* vtbl;                    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int TraverseScenegraphGeometries(const unsigned char* enable /* src: GUESS (low) */); // sub_1401eec60
    SKD_METHOD unsigned long long TraverseScenegraphAVObjects(unsigned long long ctx /* src: GUESS (low) */); // sub_140201d80
    SKD_METHOD char HasSkinInstanceRecursive_1cd70();      // sub_14021cd70
    SKD_METHOD int TraverseScenegraphObjects(int (*visitor /* src: GUESS (medium) */)(void*)); // sub_1402268a0
    SKD_METHOD unsigned int TraverseScenegraphObjects_14025bfe0(unsigned int (*callback)(void*) /* src: GUESS (medium) */); // sub_14025bfe0
    SKD_METHOD int sub_1402d04f0(uintptr_t** ctx /* src: GUESS (medium) */); // sub_1402d04f0
    SKD_METHOD void NiAVObject_UpdateTreeRecursive();                    // sub_1402d67d0
    SKD_METHOD unsigned long long sub_1402f77f0(unsigned long long context /* src: GUESS (low) */); // sub_1402f77f0
    SKD_METHOD int TraverseScenegraphNodes(char* flagPtr /* src: GUESS (medium) */); // sub_1402f78b0
    SKD_METHOD bool FindEmittanceProperty();                    // sub_140303bf0
    SKD_METHOD unsigned int sub_1403cb040(void* ctx /* src: GUESS (low) */); // sub_1403cb040
    SKD_METHOD unsigned long long TraverseScenegraphAVObjects_03e60(unsigned long long arg /* src: GUESS (low) */); // sub_140403e60
    SKD_METHOD long long AddVelocity(float* pos /* src: GUESS (medium) */, bool flag /* src: GUESS (low) */); // sub_140404e40
    SKD_METHOD void ApplyVelocityToCollisionTree(float* velocity /* src: GUESS (medium) (source offset vector) */, unsigned char flag /* src: GUESS (medium) (skip node offset when nonzero) */); // sub_140404ea0
    SKD_METHOD unsigned long long sub_14043d930(char* flag /* src: GUESS (medium) */); // sub_14043d930
    SKD_METHOD uint32_t SetAlphaRecursive(float* alpha /* src: GUESS (high) */); // sub_1404b48f0
    SKD_METHOD unsigned long long VisitWaterNodes(void** ctx /* src: GUESS (medium) */); // sub_14052e640
    SKD_METHOD unsigned int UnregisterRecursive(void* visitContext /* src: GUESS (medium) */); // sub_14052e790
    SKD_METHOD unsigned int TraverseScenegraphObjects_1406b8b20(void* ctx /* src: GUESS (low) */); // sub_1406b8b20
    SKD_METHOD NiObject* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140edd080
    SKD_METHOD unsigned char HasMorpherController();            // sub_140fde7a0
    SKD_METHOD unsigned int sub_140fdf350(unsigned char* flag /* src: GUESS (medium) */); // sub_140fdf350
    SKD_METHOD long long CollectGeometryPasses(void* out /* src: GUESS (low) */, unsigned int* index /* src: GUESS (low) */); // sub_14101a9e0
    SKD_METHOD void CollectHavokRefObjectsRecursive(char* out__p /* src: GUESS (low) */); // sub_141053330
    SKD_METHOD uint32_t sub_14105c060(__int64 userData /* src: GUESS (low) */); // sub_14105c060
    SKD_METHOD unsigned int TraverseScenegraphNPCollision(void* ctx /* src: GUESS (low) */); // sub_141068b20
    SKD_METHOD unsigned int TraverseScenegraphAVObjects_7a030(char* ctx /* src: GUESS (low) */); // sub_14107a030
    SKD_METHOD unsigned SetShaderPropertyValueRecursive(long long* value /* src: GUESS (high) */); // sub_1414ed030
    SKD_METHOD int CallWithArgs(long long firstOperand /* src: GUESS (low) */, long long secondOperand /* src: GUESS (low) */, long long thirdOperand /* src: GUESS (low) */); // sub_141516ee0
    SKD_METHOD unsigned int TraverseScenegraphObjects_141517860(void* context /* src: GUESS (low) */); // sub_141517860
    SKD_METHOD unsigned long long ApplyByteToMatchingChildren(void** ctx /* src: GUESS (low) */); // sub_141517920
    SKD_METHOD __int64 sub_141517c10(__int64 (*callback)(__int64) /* src: GUESS (medium) */); // sub_141517c10
    SKD_METHOD unsigned int sub_141517ec0(void* state /* src: GUESS (medium) */); // sub_141517ec0
    SKD_METHOD unsigned long long UpdateFadeRecursive(float* limit /* src: GUESS (medium) */); // sub_141518220
    SKD_METHOD unsigned VisitNodeTreeRecursive(void* ctx /* src: GUESS (medium) */); // sub_141521890
    SKD_METHOD unsigned int ApplyEffectShaderDataToNodeTree(char** ctx /* src: GUESS (medium) */); // sub_141534900
    SKD_METHOD void RegisterUniqueKey();                // sub_140223c60
    SKD_METHOD unsigned char ApplyAxisRotationToNode(float* axis /* src: GUESS (low) */, float* rotMatrix /* src: GUESS (low) */, float angleDeg /* src: GUESS (medium) */); // sub_141533d80
    SKD_METHOD NiObject* Clone();                       // sub_140edc850
    SKD_METHOD NiObject* CreateSharedClone(clib::BSTScatterTable* cache /* src: GUESS (low) */); // sub_140edc970
    SKD_METHOD void CreateDeepCopy(NiObject** out /* src: GUESS (high) */); // sub_140edca40
    SKD_METHOD long long RegisterStreamables_140edc7b0(NiStream* stream); // sub_140edc7b0
    SKD_METHOD NiAVObject* Clone_140edc920(void* kCloning__p); // sub_140edc920
    SKD_METHOD NiObject* Construct_140edcbc0();         // sub_140edcbc0
    static SKD_METHOD void* InitRTTI();                 // sub_1400e4ee0
};

static_assert(sizeof(NiObject) == 0x10, "NiObject layout");
static_assert(offsetof(NiObject, _refCount) == 0x08, "NiObject layout");
static_assert(offsetof(NiObject, unk0C) == 0x0C, "NiObject layout");
