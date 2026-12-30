// name: MarketplaceCategory::Contains  // src: GUESS (confidence: high) (compares the item's id with every item in the category's list; AddItems and Remove ask it first)
// sub_1415d0480: scan a[0x20..0x28) objects, matching name at +0x80 against a2's name via _stricmp; returns 1 on match.
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include "types/Struct_1415d0480.h"
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415d0480_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415d0480_target {
    unsigned char _pad_0[0x80];
    char* targetName;  // 80  src: GUESS (low)
};
static_assert(sizeof(Struct_1415d0480_target) == 0x88, "Struct_1415d0480_target layout");
}

// Opaque_1415d0480_objList: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415d0480_objList;

namespace {
// Struct_1415d0480_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415d0480_obj {
    unsigned char _pad_0[0x80];
    void* objName;  // 80  src: GUESS (low)
};
static_assert(sizeof(Struct_1415d0480_obj) == 0x88, "Struct_1415d0480_obj layout");
}

struct BSStr {
    char* data;
    int len;
};

// sub_14010d710 = BSString::Set
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
// sub_140cde6a0 = MemoryManager::Deallocate
// sub_140cde810 = MemoryManager::OneTimeInit
extern "C" char DAT_141b58020[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" char sub_1415d0480(Struct_1415d0480* self_ /* src: GUESS (medium) */, Struct_1415d0480_target* target /* src: GUESS (medium) */) {
    if (!target)
        return 0;
    struct {
        BSStr a;
        unsigned b;
    } nameStore = {};  // src: GUESS (medium) BSString {data, len|cap}: one object (callee reads +8..+0xb)
    BSStr& nameBuf = nameStore.a;  // src: GUESS (medium) BSString held by value
    nameBuf.data = 0;
    nameBuf.len = 0;
    const char* targetName = target->targetName;  // src: GUESS (medium) name at +0x80
    const char* targetStr = str_Empty_19;  // src: GUESS (medium) fallback empty string
    if (targetName)
        targetStr = targetName;
    BSString_Set_0d710(&nameBuf, targetStr, 0);
    u64 idx = 0;  // src: GUESS (high) loop index over object array
    char* targetData = nameBuf.data;  // src: GUESS (medium) target name chars
    if (!(((unsigned long long)self_->unk28 - self_->entries) >> 3))
        goto noMatch;  // src: GUESS (low)
    while (1) {
        BSStr curName;  // src: GUESS (medium) name of the current candidate
        curName.data = 0;
        curName.len = 0;
        const char* srcStr = str_Empty_19;  // src: GUESS (medium) fallback empty string
        if (targetData)
            srcStr = targetData;
        BSString_Set_0d710(&curName, srcStr, 0);
        Struct_1415d0480_obj* obj = (Struct_1415d0480_obj*)((char**)*(char**)&self_->entries)[idx];  // src: GUESS (medium) candidate object
        const char* objName = str_Empty_19;  // src: GUESS (medium) candidate's name
        if (obj->objName)
            objName = (const char*)obj->objName;
        const char* bufStr = str_Empty_19;  // src: GUESS (medium) current candidate chars
        char* bufData = curName.data;  // src: GUESS (medium) owned buffer to release
        if (curName.data)
            bufStr = curName.data;
        int cmp;  // src: GUESS (high) strcmp-style result
        if (objName) {
            cmp = _stricmp(bufStr, objName);
        } else {
            if (!bufData)
                break;
            cmp = 1;
        }
        if (bufData) {
            // one-time init of the memory manager before freeing the temp buffer
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(bufData, 0);
            curName.data = 0;
        }
        if (!cmp)
            break;
        if (++idx >= (((unsigned long long)self_->unk28 - self_->entries) >> 3))
            goto noMatch;  // src: GUESS (low)
    }
    if (targetData) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(targetData, 0);
    }
    return 1;
noMatch:
    if (targetData) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(targetData, 0);
    }
    return 0;
}
