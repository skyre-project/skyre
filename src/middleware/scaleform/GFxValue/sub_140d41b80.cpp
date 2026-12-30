// name: GFxMovieRoot::AddInvokeAlias  // src: GUESS (confidence: medium) (makes the alias table when needed and stores character, object and function under a name)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d41b80: lazy-init table at self+0x24d0, probe for obj, replace/insert entry, release old value
#include "types/GFxMovieRoot.h"
#include "types/GASObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d41b80_aliasTable_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d41b80_aliasTable_el {
    unsigned char _pad_0[0x10];
    unsigned char firstEntry[0x28];  // 10  src: GUESS (low)
};
}

namespace {
// Struct_140d41b80_v12_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d41b80_v12_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x30];
};
static_assert(sizeof(Struct_140d41b80_v12_el) == 0x38, "Struct_140d41b80_v12_el layout");
}

namespace {
// Struct_140d41b80_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d41b80_v12 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;           // 08  src: GUESS (medium)
    unsigned char entries[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d41b80_v12) == 0x18, "Struct_140d41b80_v12 layout");
}

namespace {
// Struct_140d41b80_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d41b80_v18 {
    unsigned char _pad_0[0x14];
    unsigned int hashFlags;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d41b80_v18) == 0x18, "Struct_140d41b80_v18 layout");
}

namespace {
// Struct_140d41b80_v19: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d41b80_v19 {
    unsigned char _pad_0[0x18];
    long long aliasName;                    // 18  src: GUESS (medium)
    unsigned char aliasInfo[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d41b80_v19) == 0x28, "Struct_140d41b80_v19 layout");
}

namespace {
// Struct_140d41b80_v20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d41b80_v20 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d41b80_v20) == 0x14, "Struct_140d41b80_v20 layout");
}

namespace {
// Struct_140d41b80_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d41b80_obj {
    unsigned char _pad_0[0x10];
    unsigned int refCount;                 // 10  src: GUESS (medium)
    unsigned int hashFlags;                 // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d41b80_obj) == 0x18, "Struct_140d41b80_obj layout");
}

namespace {
// Struct_140d41b80_v17_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d41b80_v17::unk08; class not known)
struct Struct_140d41b80_v17_unk08 {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_140d41b80_v17_unk08) == 0x18, "Struct_140d41b80_v17_unk08 layout");
}

namespace {
// Struct_140d41b80_v17: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d41b80_v17 {
    long long nextInChain;                    // 00  src: GUESS (medium)
    Struct_140d41b80_v17_unk08* entryNode;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d41b80_v17) == 0x10, "Struct_140d41b80_v17 layout");
}
struct Obj;
extern "C" char DAT_143275ae0[];
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASFunctionRefBase_Assign(long long* dest, long long* other);  // 140d16820
extern "C" void GHashSetBase_GPtr_GFxVideoProvider_add(long long* a, long long* b, long long** c, long long);  // 140d3d460
extern "C" void GFxMovieRoot_InvokeAliasInfo_assign(long long* a, long long* b);  // 140d404f0
extern "C" char GFxMovieRoot_InvokeAliasInfo_dtor(long long* p);  // 140d40430

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d41b80(GFxMovieRoot* self, long long* alias /* src: GUESS (medium) */, unsigned int* pthisChar /* src: GUESS (medium) */, GASObject* pthisObj /* src: GUESS (medium) */, long long* func /* src: GUESS (medium) */) {
    long long* invokeAliases;
    Struct_140d41b80_obj* obj;
    Struct_140d41b80_v12* aliasTable;
    unsigned long long unk14, unk08, slotIndex;
    long long unk00;
    Struct_140d41b80_v17* entry;
    Struct_140d41b80_v18* entryNode;
    Struct_140d41b80_v19* foundEntry;
    Struct_140d41b80_v20* unk18;
    long long* key[2];
    // retail stack record rsp+0x30..0x58: {invokeAliasInfo = {a4, a3} +0x0, v25 = GFxValue +0x10, v26 +0x20} as ONE object. The
    // entry passed on as invokeAliasInfo is read whole: sub_140d404f0 copies its +0x10 value, sub_140d40430 reads +0x10/+0x18/+0x20.
    // (fix 2026-10-27: the splitlocal_fix rewrite grouped only v25/v26 -- v25 is itself address-taken -- and moved them
    // away from invokeAliasInfo, which the old separate declarations had kept adjacent by luck -> crash in sub_140d40430.)
    alignas(16) unsigned char slf_v24[0x30];
    long long(&invokeAliasInfo)[2] = *reinterpret_cast<long long(*)[2]>(slf_v24 + 0x0);
    long long(&functionHolder)[2] = *reinterpret_cast<long long(*)[2]>(slf_v24 + 0x10);
    char& functionFlags = *reinterpret_cast<char*>(slf_v24 + 0x20);
    if (self->pInvokeAliases == nullptr) {
        void* o = (*(void* (**)(void*, int))(**(char***)&GMemory_pGlobalHeap + 0x50))(*(void**)GMemory_pGlobalHeap, 8);
        if (o) *(long long*)o = 0;
        self->pInvokeAliases = o;
    }
    functionFlags = 0;
    functionHolder[0] = 0;
    functionHolder[1] = 0;
    if (pthisObj) pthisObj->RefCount = ((unsigned int)(*(int32_t*)&pthisObj->RefCount) + 1) & 0x8fffffff;
    invokeAliasInfo[0] = (long long)pthisObj;
    if (pthisChar) ++*pthisChar;
    invokeAliasInfo[1] = (long long)pthisChar;
    GASFunctionRefBase_Assign(functionHolder, func);
    invokeAliases = (long long*)self->pInvokeAliases;
    obj = (Struct_140d41b80_obj*)*alias;
    key[0] = alias;
    key[1] = invokeAliasInfo;
    aliasTable = (Struct_140d41b80_v12*)*invokeAliases;
    unk14 = obj->hashFlags;
    if (!aliasTable) goto L20;
    unk08 = aliasTable->sizeMask;
    slotIndex = unk14 & unk08;
    unk00 = slotIndex;
    entry = (Struct_140d41b80_v17*)&((Struct_140d41b80_aliasTable_el*)aliasTable)[slotIndex].firstEntry[0];
    if (entry->nextInChain == -2 || (entry->entryNode->unk14 & unk08) != slotIndex) goto L20;
    for (;;) {
        entryNode = (Struct_140d41b80_v18*)entry->entryNode;
        if ((entryNode->hashFlags & unk08) == slotIndex && (long long)entryNode == (long long)obj) break;
        unk00 = entry->nextInChain;
        if (unk00 == -1) goto L20;
        entry = (Struct_140d41b80_v17*)&((Struct_140d41b80_aliasTable_el*)aliasTable)[unk00].firstEntry[0];
    }
    if (unk00 >= 0) {
        ++obj->refCount;
        // retail: imul rbx,rdx,0x38 / add rbx,r10 -- the entry is in the TABLE (v12 = *v10), not in the 8-byte
        // holder v10 (was: v10 + 0x38*idx -> re-registering a name wrote past the holder and kept the old callback)
        foundEntry = (Struct_140d41b80_v19*)((Struct_140d41b80_v12_el*)aliasTable)[unk00].unk00;
        unk18 = (Struct_140d41b80_v20*)foundEntry->aliasName;
        if ((unk18->refCount)-- == 1) GASStringNode_ReleaseNode((Obj*)unk18);
        foundEntry->aliasName = (long long)obj;
        GFxMovieRoot_InvokeAliasInfo_assign((long long*)&foundEntry->aliasInfo, invokeAliasInfo);
    } else {
    L20:
        GHashSetBase_GPtr_GFxVideoProvider_add(invokeAliases, invokeAliases, key, obj->hashFlags);
    }
    return GFxMovieRoot_InvokeAliasInfo_dtor(invokeAliasInfo);
}
