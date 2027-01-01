// BSAsyncRequest -- layout inferred: the class TEMPLATE BSAsyncRequest<...>, 15
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSPlatform/BSAsyncRequest.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSAsyncRequest {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSAsyncRequest();                   // slot 000 (no vtable struct)

    uint8_t operationProxy[16];               // 08  std::uint8_t [0x10]  // src: GUESS (confidence: high) (cancelled with AsyncOperationProxy Cancel before destruction)
    unsigned char _pad_18[0x20];
    void* unk38;                              // 38  src: GUESS (medium)
    unsigned char _pad_40[0x8];
    void* unk48;                              // 48  // src: SHAPE (gap member: 27 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_50[0x30];
    void* callbackImpl;                       // 80  // src: GUESS (confidence: high) (std function implementation, deleted through its DeleteThis slot)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSAsyncRequest* DeletingDtor_BNetResult_UInt64_ContentIdResolution(int flags /* src: GUESS (medium) */); // sub_141282840
    SKD_METHOD BSAsyncRequest* DeletingDtor_BNetResult_UInt64_BSUserContent_BSTArrayHeapAllocator(unsigned int freeFlag /* src: GUESS (medium) */); // sub_1412828b0
    SKD_METHOD BSAsyncRequest* DeletingDtor_BNetResult_UInt64_char(int flags /* src: GUESS (medium) */); // sub_141282920
    SKD_METHOD BSAsyncRequest* DeletingDtor_BNetResult_UInt64_BSContentId(unsigned int flags /* src: GUESS (low) */); // sub_141282990
    SKD_METHOD long long Destruct_141283590();          // sub_141283590
    SKD_METHOD long long sub_1412835d0();               // sub_1412835d0
    SKD_METHOD long long ReleaseOwnedHandler();         // sub_141283610
    SKD_METHOD void sub_141283650();                    // sub_141283650
    SKD_METHOD BSAsyncRequest* DeletingDtor_BNetResult_UInt64_BNetStreamStatus(unsigned int flags /* src: GUESS (low) */); // sub_141294350
    SKD_METHOD long long sub_1412947c0();               // sub_1412947c0
    SKD_METHOD BSAsyncRequest* DeletingDtor_BNetResult_unsigned__int64(unsigned int flags /* src: GUESS (low) */); // sub_14129a140
    SKD_METHOD __int64 sub_14129a820();                 // sub_14129a820
    SKD_METHOD BSAsyncRequest* DeletingDtor_BNetResult_UInt64_BSEntitlement(unsigned int flags /* src: GUESS (low) */); // sub_1412acea0
    SKD_METHOD BSAsyncRequest* DeletingDtor_BNetResult_UInt64_BSLegalDocument(unsigned int flag /* src: GUESS (medium) (tested with &1 to decide the optional free) */); // sub_1412acf10
    SKD_METHOD BSAsyncRequest* DeletingDtor_BNetResult_UInt64_int(unsigned int flags /* src: GUESS (medium) */); // sub_1412acf80
    SKD_METHOD BSAsyncRequest* DeletingDtor_BNetResult_UInt64_Char(unsigned int flags /* src: GUESS (medium) */); // sub_1412acff0
    SKD_METHOD long long sub_1412ae420();               // sub_1412ae420
    SKD_METHOD long long sub_1412ae460();               // sub_1412ae460
    SKD_METHOD long long ReleaseCallback();               // sub_1412ae4a0
    SKD_METHOD long long sub_1412ae4e0();               // sub_1412ae4e0
    SKD_METHOD BSAsyncRequest* DeletingDtor_BNetResult_UInt64_BSUserContentCollection(int flags /* src: GUESS (medium) */); // sub_1412c90c0
    SKD_METHOD long long Shutdown();                    // sub_1412c9ac0
    SKD_METHOD BSAsyncRequest* DeletingDtor_BNetResult_UInt64_Void(int flags /* src: GUESS (low) */); // sub_1412ebd80
    SKD_METHOD long long Shutdown_1412ec050();          // sub_1412ec050
    SKD_METHOD BSAsyncRequest* DeletingDtor_BNetResult_UInt64_BSUserContentCollection_BSTArrayHeapAllocator(int flags /* src: GUESS (medium) */); // sub_141337c00
    SKD_METHOD BSAsyncRequest* DeletingDtor_BNetResult_UInt64_UInt64(int flags /* src: GUESS (medium) */); // sub_141337c70
    SKD_METHOD BSAsyncRequest* DeletingDtor_BNetResult_UInt64_BSUserContent(unsigned int flags /* src: GUESS (low) */); // sub_141337ce0
    SKD_METHOD void ReleaseOwnedHandler_141338ea0();    // sub_141338ea0
    SKD_METHOD void Shutdown_141338ee0();               // sub_141338ee0
    SKD_METHOD void Destruct_141338f20();               // sub_141338f20
};

static_assert(sizeof(BSAsyncRequest) == 0x88, "BSAsyncRequest layout");
static_assert(offsetof(BSAsyncRequest, operationProxy) == 0x08, "BSAsyncRequest layout");
static_assert(offsetof(BSAsyncRequest, unk48) == 0x48, "BSAsyncRequest layout");
static_assert(offsetof(BSAsyncRequest, callbackImpl) == 0x80, "BSAsyncRequest layout");
