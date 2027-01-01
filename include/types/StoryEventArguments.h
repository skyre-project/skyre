// StoryEventArguments -- layout inferred: the class TEMPLATE StoryEventArguments<...>, 23
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/StoryEventArguments.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct StoryEventArguments;

struct StoryEventArguments_vtbl {
    /* 000 */ void* (*__vecDelDtor)(StoryEventArguments* self, unsigned int flags);
    /* 001 */ bool (*operator_)(StoryEventArguments* self);
};
static_assert(sizeof(StoryEventArguments_vtbl) == 0x10, "StoryEventArguments vtable");

struct StoryEventPayload;  // classhdr: method type
struct StoryEventArguments {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~StoryEventArguments();              // slot 000
    virtual bool operator_();                           // slot 001

    // flat union member was: const StoryEventArguments_vtbl* vtbl;         // classhdr: vtable access

    uint32_t firstArgMemberId;                // 08  std::uint32_t  // src: GUESS (confidence: medium) (constructor looks up key1; selects the event member for argument one)
    uint32_t secondArgMemberId;               // 0C  std::uint32_t  // src: GUESS (confidence: medium) (constructor looks up key2; selects the event member for argument two)
    uint32_t thirdArgMemberId;                // 10  std::uint32_t  // src: GUESS (confidence: medium) (constructor looks up key3; selects the event member for argument three)
    uint32_t fourthArgMemberId;               // 14  std::uint32_t  // src: GUESS (confidence: medium) (constructor looks up key4; selects the event member for argument four)
    void* unk18;                              // 18
    void* eventInfo;                          // 20  // src: GUESS (confidence: low) (the name its methods used for it)
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0x4];
    uint32_t argumentCount;                   // 30  std::uint32_t  // src: GUESS (confidence: medium) (constructor sets 4; sizes the script argument array and gates each slot)
    unsigned char _pad_34[0x4];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) bool BuildArgumentArray(void* out__p);   // sub_1409d2ac0
    __declspec(noinline) bool sub_1409d2df0(void* out__p);        // sub_1409d2df0
    __declspec(noinline) bool sub_1409d2fd0(void* out__p);        // sub_1409d2fd0
    __declspec(noinline) bool sub_1409d3160(void* arr__p);        // sub_1409d3160
    __declspec(noinline) bool PackScriptArguments(void* out__p);  // sub_1409d3340
    __declspec(noinline) bool sub_1409d34a0(void* out__p);        // sub_1409d34a0
    __declspec(noinline) bool sub_1409d3600(void* dst__p);        // sub_1409d3600
    __declspec(noinline) bool sub_1409d3730(void* out__p);        // sub_1409d3730
    __declspec(noinline) bool sub_1409d38f0(void* out__p);        // sub_1409d38f0
    __declspec(noinline) bool sub_1409d3a80(void* outArgs__p);    // sub_1409d3a80
    __declspec(noinline) bool sub_1409d3be0(void* out__p);        // sub_1409d3be0
    __declspec(noinline) bool sub_1409d3d70(void* args__p);       // sub_1409d3d70
    __declspec(noinline) bool sub_1409d4270(void* args__p);       // sub_1409d4270
    __declspec(noinline) bool sub_1409d4400(void* varArgs__p);    // sub_1409d4400
    __declspec(noinline) bool sub_1409d4530(void* outArr__p);     // sub_1409d4530
    __declspec(noinline) bool sub_1409d4690(void* outArr__p);     // sub_1409d4690
    __declspec(noinline) bool sub_1409d4840(void* out__p);        // sub_1409d4840
    __declspec(noinline) bool sub_1409d4b60(void* out__p);        // sub_1409d4b60
    __declspec(noinline) char sub_1409d4cc0(void* out__p);        // sub_1409d4cc0
    SKD_METHOD StoryEventArguments* DeletingDtor_ActorValueStoryEventArgConverter(unsigned int flags /* src: GUESS (high) */); // sub_1409d4e20
    SKD_METHOD StoryEventArguments* DeletingDtor_FormStoryEventArgConverter(unsigned int flags /* src: GUESS (low) */); // sub_1409d4e60
    SKD_METHOD StoryEventArguments* DeletingDtor_KeywordStoryEventArgConverter(unsigned int flags /* src: GUESS (low) */); // sub_1409d4ea0
    SKD_METHOD StoryEventArguments* DeletingDtor_1409d4ee0(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1409d4ee0
    SKD_METHOD StoryEventArguments* DeletingDtor_1409d4f20(unsigned int flags /* src: GUESS (low) */); // sub_1409d4f20
    SKD_METHOD StoryEventArguments* DeletingDtor_1409d4f60(unsigned int releaseFlag /* src: GUESS (low) */); // sub_1409d4f60
    SKD_METHOD StoryEventArguments* DeletingDtor_1409d4fa0(unsigned int flags /* src: GUESS (low) */); // sub_1409d4fa0
    SKD_METHOD StoryEventArguments* DeletingDtor_1409d4fe0(unsigned int flags /* src: GUESS (medium) */); // sub_1409d4fe0
    SKD_METHOD StoryEventArguments* DeletingDtor_1409d5020(unsigned int flags /* src: GUESS (low) */); // sub_1409d5020
    SKD_METHOD StoryEventArguments* DeletingDtor_1409d5060(unsigned int flags /* src: GUESS (medium) */); // sub_1409d5060
    SKD_METHOD StoryEventArguments* DeletingDtor_1409d50a0(unsigned int flags /* src: GUESS (low) */); // sub_1409d50a0
    SKD_METHOD StoryEventArguments* DeletingDtor_1409d50e0(unsigned int flags /* src: GUESS (low) */); // sub_1409d50e0
    SKD_METHOD StoryEventArguments* DeletingDtor_1409d5120(unsigned int flags /* src: GUESS (medium) */); // sub_1409d5120
    SKD_METHOD StoryEventArguments* DeletingDtor_1409d5160(unsigned int flags /* src: GUESS (low) */); // sub_1409d5160
    SKD_METHOD StoryEventArguments* DeletingDtor_1409d51a0(unsigned int flags /* src: GUESS (medium) */); // sub_1409d51a0
    SKD_METHOD StoryEventArguments* DeletingDtor_1409d51e0(unsigned int flags /* src: GUESS (low) */); // sub_1409d51e0
    SKD_METHOD StoryEventArguments* DeletingDtor_RefStoryEventArgConverter_EmptyStoryEventArgConverter(unsigned int flags /* src: GUESS (medium) */); // sub_1409d5220
    SKD_METHOD StoryEventArguments* DeletingDtor(unsigned int flags /* src: GUESS (low) */); // sub_1409d5260
    SKD_METHOD StoryEventArguments* DeletingDtor_1409d52a0(unsigned int flags /* src: GUESS (medium) */); // sub_1409d52a0
    SKD_METHOD StoryEventArguments* DeletingDtor_1409d52e0(unsigned int flags /* src: GUESS (low) */); // sub_1409d52e0
    SKD_METHOD StoryEventArguments* DeletingDtor_1409d5320(unsigned int flags /* src: GUESS (medium) */); // sub_1409d5320
    SKD_METHOD StoryEventArguments* DeletingDtor_RefStoryEventArgConverter_UIntStoryEventArgConverter(unsigned int flags /* src: GUESS (medium) */); // sub_1409d5360
    SKD_METHOD StoryEventArguments* DeletingDtor_UIntStoryEventArgConverter(unsigned int flags /* src: GUESS (medium) */); // sub_1409d53a0
    SKD_METHOD void* Construct_1409d26f0(StoryEventPayload* eventInfo /* src: GUESS (low) */, void** extra /* src: GUESS (low) */, char* key1 /* src: GUESS (low) */, char* key2 /* src: GUESS (low) */, char* key3 /* src: GUESS (low) */, char* key4 /* src: GUESS (low) */); // sub_1409d26f0
};

static_assert(sizeof(StoryEventArguments) == 0x38, "StoryEventArguments layout");
static_assert(offsetof(StoryEventArguments, firstArgMemberId) == 0x08, "StoryEventArguments layout");
static_assert(offsetof(StoryEventArguments, secondArgMemberId) == 0x0C, "StoryEventArguments layout");
static_assert(offsetof(StoryEventArguments, thirdArgMemberId) == 0x10, "StoryEventArguments layout");
static_assert(offsetof(StoryEventArguments, fourthArgMemberId) == 0x14, "StoryEventArguments layout");
static_assert(offsetof(StoryEventArguments, unk18) == 0x18, "StoryEventArguments layout");
static_assert(offsetof(StoryEventArguments, eventInfo) == 0x20, "StoryEventArguments layout");
static_assert(offsetof(StoryEventArguments, unk28) == 0x28, "StoryEventArguments layout");
static_assert(offsetof(StoryEventArguments, argumentCount) == 0x30, "StoryEventArguments layout");
