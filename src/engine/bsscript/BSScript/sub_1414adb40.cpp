// name: BSScript::ObjectTypeInfo::ForEachVariable  // src: GUESS (confidence: medium) (walks name and type variable records, parents first, last or not; body writes both to the string table)
// Recursive walker over a1's node array, evaluating and combining per-node predicates into a2's state; returns the accumulated bool.
#include "types/Struct_1414ad650.h"
#include "types/SaveStorageWrapper.h"

// Opaque_1414adb40_srcList: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414adb40_srcList;

// Opaque_1414adb40_ctxObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414adb40_ctxObj;

namespace {
// Struct_1414adb40_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSScript::ObjectTypeInfo at the same offsets
struct Struct_1414adb40_node {
    unsigned char _pad_0[0x10];
    void* parentTypeInfo;  // 10
    unsigned char _pad_18[0x8];
    unsigned int linkedValid;  // 20
    unsigned char _pad_24[0xC];
    void* data;  // 30
};
static_assert(sizeof(Struct_1414adb40_node) == 0x38, "Struct_1414adb40_node layout");
}
extern "C" unsigned int sub_1414adb40(Struct_1414adb40_node* node /* src: GUESS (medium) */, Struct_1414ad650* medium, int mode /* src: GUESS (low) */);
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" bool BSScript_TypeAsString(void* a, void* b);  // 1414acfb0
extern "C" unsigned char BSScript_Internal_WritableStringTable_WriteString(void* a, SaveStorageWrapper* b, void* c);  // 1414ab550

namespace {
__forceinline void rel(void* p) { BSFixedString_Release(p); }
}

extern "C" unsigned int sub_1414adb40(Struct_1414adb40_node* node /* src: GUESS (medium) */, Struct_1414ad650* state /* src: GUESS (medium) */, int mode /* src: GUESS (low) */) {
    void* evalBuf[4];  // src: GUESS (low)
    void* pending = 0;  // src: GUESS (low)
    void* tmp = 0;  // src: GUESS (low)
    unsigned int result = 1;  // src: GUESS (medium)
    unsigned int flags = node->linkedValid;  // src: GUESS (medium)
    // Node is only evaluated when both low status bits are set.
    if ((flags & 3) != 3)
        return result;
    if (mode == 0) {
        Struct_1414adb40_node* child = (Struct_1414adb40_node*)node->parentTypeInfo;  // src: GUESS (medium) [retyped child -> Struct_1414adb40_node: GUESS (confidence: low), read off the code]
        if (child) {
            result = sub_1414adb40(child, state, 0);
            flags = node->linkedValid;
        }
    }
    unsigned char bits = 0;  // src: GUESS (low)
    char* cur = (char*)node->data + 8 * ((flags >> 2) & 0x3f);  // src: GUESS (medium)
    char* end = cur + 0x10 * ((flags >> 8) & 0x3ff);
    for (; cur != end; cur += 0x10) {
        if (result != 1)
            break;
        if (node->linkedValid & 0xFC0000) {
            unsigned int masked = node->linkedValid & 0xFC0000;  // src: GUESS (low)
            unsigned char newBits;  // src: GUESS (low)
            if (masked >= 0x800000)
                newBits = bits + 0x20;
            else
                newBits = ((node->linkedValid >> 0x12) & 0x3f) + bits;
            bits = newBits & 0x3f;
        }
        ++*(int*)&state->visitedCount;
        unsigned char flag = 0;  // src: GUESS (low)
        if (((char*)state)[0x10]) {
            SaveStorageWrapper* ctxPtr = (SaveStorageWrapper*)(*(void**)state);  // src: GUESS (low)
            Opaque_1414adb40_ctxObj* ctxObj = (Opaque_1414adb40_ctxObj*)*(void**)&state->stringTable;  // src: GUESS (low)
            void** keyPtr = (void**)BSFixedString_ctor_b1040(&tmp, cur);  // src: GUESS (low)
            unsigned char pass = BSScript_Internal_WritableStringTable_WriteString(ctxObj, ctxPtr, keyPtr);  // src: GUESS (low)
            rel(&tmp);
            if (pass)
                flag = 1;
        }
        ((char*)state)[0x10] = flag;
        Opaque_1414adb40_srcList* srcList = (Opaque_1414adb40_srcList*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low)
        BSFixedString_ctor_b1040(&pending, srcList);
        BSScript_TypeAsString(cur + 8, &pending);
        unsigned char flag2 = 0;  // src: GUESS (low)
        if (((char*)state)[0x10]) {
            SaveStorageWrapper* ctxPtr2 = (SaveStorageWrapper*)(*(void**)state);  // src: GUESS (low)
            Opaque_1414adb40_ctxObj* ctxObj2 = (Opaque_1414adb40_ctxObj*)*(void**)&state->stringTable;  // src: GUESS (low)
            void** keyPtr2 = (void**)BSFixedString_ctor_b1040(evalBuf, &pending);  // src: GUESS (low)
            unsigned char pass2 = BSScript_Internal_WritableStringTable_WriteString(ctxObj2, ctxPtr2, keyPtr2);  // src: GUESS (low)
            rel(evalBuf);
            if (pass2)
                flag2 = 1;
        }
        ((char*)state)[0x10] = flag2;
        result = flag2;
        rel(&pending);
    }
    // Mode 2 walks the child only if this node's predicates all passed.
    if (mode == 2) {
        Struct_1414adb40_node* child = (Struct_1414adb40_node*)node->parentTypeInfo;  // src: GUESS (medium)
        if (child && result == 1)
            return sub_1414adb40(child, state, 2);
    }
    return result;
}
