// name: BNETRequestList::CancelRequest  // src: GUESS (confidence: medium) (finds the request by id and name, cancels its operation or remembers it as cancelled, unlinks it)
// sub_1405fd110: find node by (key,name) in linked list, unlink, fill out-params, return success.
#include <intrin.h>
#include <string.h>
#include <emmintrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405fd110_payloadRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fd110_payloadRef {
    unsigned char _pad_0[0x8];
    int useCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fd110_payloadRef) == 0xC, "Struct_1405fd110_payloadRef layout");
}

// Opaque_1405fd110_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405fd110_payload;

namespace {
// Struct_1405fd110_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405fd110_node {
    int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* nodeName;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    int unk18;                          // 18
    int unk1C;                          // 1C
    void* defaultName;                        // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];
    void* requestHandle;                        // 30  src: GUESS (low)
    void* callback;                        // 38  src: GUESS (medium)
    void* payloadRef;                        // 40  src: GUESS (low)
    void* nextNode;                        // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fd110_node) == 0x50, "Struct_1405fd110_node layout");
}

struct BSStr;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void BSPlatform_BSBethesdaPlatform_CancelRequest_Thunk(void* a, void* b);  // 141257f70
extern "C" long long BNETRequestList_AppendCancelled(void* a, void* b, void* c);  // 1405fccb0
extern "C" void BNETRequester_DeleteRequest(void* self, int flag);  // 1405fcc20
extern "C" char DAT_141b58020[];
extern "C" void* DAT_1431e0138;

extern "C" char sub_1405fd110(int key /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */, s64* head /* src: GUESS (medium) */, int* outInfo /* src: GUESS (low) */, long long* outPtr /* src: GUESS (low) */) {
    Struct_1405fd110_node* node = (Struct_1405fd110_node*)(*head);  // src: GUESS (medium)
    Struct_1405fd110_node* prev = 0;  // src: GUESS (medium)
    if (!node)
        return 0;
    const char* defaultName = str_Empty_19;  // src: GUESS (medium)
    long long outPair[2];  // src: GUESS (low)
    for (;;) {
        if (node->key == key) {
            const char* nodeName = (char*)node->nodeName;  // src: GUESS (medium)
            const char* cmpName = str_Empty_19;  // src: GUESS (medium)
            if (nodeName)
                cmpName = nodeName;
            if (name ? _stricmp(cmpName, name) == 0 : nodeName == 0)
                break;
        }
        prev = node;
        node = (Struct_1405fd110_node*)node->nextNode;
        if (!node)
            return 0;
    }
    Opaque_1405fd110_payload* payload = (Opaque_1405fd110_payload*)node->callback;  // src: GUESS (low)
    if (payload) {
        Struct_1405fd110_payloadRef* payloadRef = (Struct_1405fd110_payloadRef*)node->payloadRef;  // src: GUESS (low)
        _mm_storeu_si128((__m128i*)outPair, _mm_setzero_si128());
        if (payloadRef) {
            // take a reference on the shared control block before copying it out
            _InterlockedIncrement((volatile long*)&payloadRef->useCount);
            payload = (Opaque_1405fd110_payload*)node->callback;
            payloadRef = (Struct_1405fd110_payloadRef*)node->payloadRef;
        }
        outPair[0] = (long long)payload;
        outPair[1] = (long long)payloadRef;
        BNETRequestList_AppendCancelled(node->requestHandle, outPair, outPtr);
    } else {
        BSPlatform_BSBethesdaPlatform_CancelRequest_Thunk(g_pBSPlatform_BSBethesdaPlatform, node->requestHandle);
    }
    Struct_1405fd110_node* nextNode = (Struct_1405fd110_node*)node->nextNode;  // src: GUESS (medium)
    if (prev)
        prev->nextNode = nextNode;
    else
        *head = (long long)nextNode;
    outInfo[0] = node->unk18;
    outInfo[1] = node->unk1C;
    if (node->defaultName)
        defaultName = (char*)node->defaultName;
    BSString_Set_0d710(outInfo + 2, defaultName, 0);
    BNETRequester_DeleteRequest(node, 1);
    return 1;
}
