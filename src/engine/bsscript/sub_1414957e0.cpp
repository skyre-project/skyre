// name: BSScript_WalkNodeTreeIntoHashMap  // src: GUESS (confidence: low) (recursive child-chain walk over 16-byte entries, each inserted via HashMap<u64,u32>::InsertOrUpdate)
// flags: -Ot
// sub_1414957e0: recursive walk of a node's child chain (mode 0) and its 16-byte entry table; tail-recurses on the
// parent/child link at +0x10 when mode == 2.
#include "types/BSScript__ObjectTypeInfo.h"
#include "types/_nested.h"

namespace {
// Struct_1414957e0_entry_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414957e0_entry_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_1414957e0_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414957e0_cursor {
    void* targetMap;                        // 00  src: GUESS (low)
    unsigned int nextIndex;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1414957e0_cursor) == 0x10, "Struct_1414957e0_cursor layout");
}

extern "C" char BSScript_HashMap_u64_u32_InsertOrUpdate(char* keyBase /* src: GUESS (low) */, char* entry /* src: GUESS (low) */, unsigned int* slot /* src: GUESS (low) */, char* sink /* src: GUESS (low) */);  // 141496030
extern "C" unsigned int sub_1414957e0(BSScript__ObjectTypeInfo* node /* src: GUESS (medium) */, Struct_1414957e0_cursor* cursor /* src: GUESS (low) */, unsigned int mode /* src: GUESS (high) */);

extern "C" unsigned int sub_1414957e0(BSScript__ObjectTypeInfo* node /* src: GUESS (medium) */, Struct_1414957e0_cursor* cursor /* src: GUESS (low) */, unsigned int mode /* src: GUESS (high) */) {
    unsigned int result;  // src: GUESS (medium)
    char sink;  // src: GUESS (low)
    unsigned int slot;  // src: GUESS (low)
    for (;;) {
        Struct_1414957e0_cursor* cursorPtr = cursor;  // src: GUESS (low)
        unsigned int savedMode = mode;  // src: GUESS (medium)
        unsigned int nodeFlags = node->linkedValid;  // src: GUESS (medium)
        BSScript__ObjectTypeInfo* curNode = node;  // src: GUESS (medium)
        result = 1;
        if ((nodeFlags & 3) != 3)
            break;
        if (mode == 0) {
            BSScript__ObjectTypeInfo* child = (BSScript__ObjectTypeInfo*)node->parentTypeInfo;  // src: GUESS (medium)
            if (child) {
                result = sub_1414957e0(child, cursor, 0);
                nodeFlags = curNode->linkedValid;
            }
        }
        char* entry = (char*)&((clib::BSFixedString*)curNode->data)[(((unsigned long long)nodeFlags >> 2) & 0x3f)];  // src: GUESS (low)
        char* entryEnd = (char*)&((Struct_1414957e0_entry_el*)entry)[(((unsigned long long)nodeFlags >> 8) & 0x3ff)];  // src: GUESS (low)
        for (; entry != entryEnd; result = 1) {
            if (result != 1)
                break;
            char* dst = (char*)cursorPtr->targetMap;  // src: GUESS (low)
            slot = cursorPtr->nextIndex;
            cursorPtr->nextIndex = slot + 1;
            // InsertOrUpdate(key at dst+8, entry, &slot, &sink)
            BSScript_HashMap_u64_u32_InsertOrUpdate(dst + 8, entry, &slot, &sink);
            entry += 0x10;
        }
        if (savedMode != 2)
            break;
        node = (BSScript__ObjectTypeInfo*)(*(char**)&curNode->parentTypeInfo);
        if (!node || result != 1)
            break;
        mode = 2;
        cursor = cursorPtr;
    }
    return result;
}
