// name: hkDeepCopier::deepCopy  // src: LE_MAP (?deepCopy@hkDeepCopier@@YAPAXPBXABVhkClass@@PAV?$hkPointerMap@PBXPAXUhkContainerHeapAllocator@@@@PAVhkVtableClassRegistry@@PAVhkTypeInfoRegistry@@V?$hkFlags@W4ObjectCopierFlagBits@hkObjectCopier@@I@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// Reconstruct sub_140b2da30: serializes an object graph into a contiguous buffer and applies pointer fixups.
#include "types/hkMemoryRouter.h"
#include "types/hkVtableClassRegistry.h"
#include "types/hkTypeInfoRegistry.h"
#include "types/hkClass.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "types/hkOstream.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b2da30_tail_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b2da30_tail_el {
    int itemCount;                          // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];          // 04
};
}

namespace {
// Struct_140b2da30_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b2da30_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b2da30_DAT_1420bce08) == 0x28, "Struct_140b2da30_DAT_1420bce08 layout");
}

namespace {

struct ArrData {
    void* data;
    int size;
    int capAndFlags;
};

struct Map {
    unsigned long long m_elem;
    int m_numElems;
    unsigned int m_hashMod;
};

struct Alloc140aa66b0 {
    void** vftable;
};

struct Pair16 {
    unsigned long long first;
    void* second;
};

struct Item24 {
    int offset;
    int pad;
    unsigned long long obj;
    unsigned long long name;
};

struct LocalFixup {
    int srcOffset;
    int dstOffset;
};

struct GlobalFixup {
    int srcOffset;
    int pad;
    unsigned long long target;
    void* targetType;
    unsigned long long extra;
};

struct RelocData {
    ArrData local;
    ArrData global;
    ArrData finish;
    ArrData imports;
    void* unk40;
};

struct StreamWriter {
    void* vftable;
    void* unk08;
    void* bufPtr;
};

}  // namespace

extern "C" void* DAT_1420bce08;
extern "C" char DAT_1420c2888[];
extern "C" unsigned int DAT_14325a844;

extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void* hkMemoryRouter_easyAlloc(void** alloc, int n);  // 140aa3a10
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" void hkMapBase_dtor();  // 140aa6510
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" unsigned long long hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* m, unsigned long long key, unsigned long long defVal);  // 140aa6960
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" hkOstream* hkOstream_ctor_aedb0(void* self, void* array);  // 140aaedb0
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" unsigned long long hkClass_getName(char* a);  // 140ab16c0
extern "C" bool* hkClass_hasVtable(char* node, bool* out);  // 140ab1cd0
extern "C" char* hkStructureLayout_ctor(char* a, char* b);  // 140b2f450
extern "C" void hkObjectCopier_ctor(void* self, void* layoutIn, void* layoutOut, unsigned int flags);  // 140b2fc50
extern "C" void hkObjectCopier_dtor_2fc90(void** a);  // 140b2fc90
extern "C" bool hkObjectCopier_copyObject(void* self, unsigned long long dataIn, void* typeIn, void* dataOut, void* typeOut, void* relocations);  // 140b2fcb0
extern "C" void hkRelocationInfo_dtor(char* self);  // 140b32080

extern "C" char* sub_140b2da30(
    unsigned long long dataIn /* name src: FO4_PDB */,
    hkClass* klassIn /* name src: FO4_PDB */ /* src: FO4_PDB */,
    Map* previousCopies /* name src: FO4_PDB */,
    hkVtableClassRegistry* vtableClassRegistry /* name src: FO4_PDB */ /* src: FO4_PDB */,
    hkTypeInfoRegistry* loadedObjectRegistry /* name src: FO4_PDB */ /* src: FO4_PDB */,
    unsigned int flags /* name src: FO4_PDB */) {
    ArrData outBuf;
    outBuf.data = nullptr;
    outBuf.size = 0;
    outBuf.capAndFlags = 0x80000000;

    StreamWriter writer;
    hkOstream_ctor_aedb0(&writer, &outBuf);

    RelocData relocs;
    relocs.local.data = nullptr;
    relocs.local.size = 0;
    relocs.local.capAndFlags = 0x80000000;
    relocs.global.data = nullptr;
    relocs.global.size = 0;
    relocs.global.capAndFlags = 0x80000000;
    relocs.finish.data = nullptr;
    relocs.finish.size = 0;
    relocs.finish.capAndFlags = 0x80000000;
    relocs.imports.data = nullptr;
    relocs.imports.size = 0;
    relocs.imports.capAndFlags = 0x80000000;
    relocs.unk40 = nullptr;

    ArrData todo;
    todo.data = nullptr;
    todo.size = 0;
    todo.capAndFlags = 0x80000000;

    Map seen;
    seen.m_elem = 0;
    seen.m_numElems = 0;
    seen.m_hashMod = 0xFFFFFFFF;

    Pair16 pairTmp;
    pairTmp.first = dataIn;
    pairTmp.second = klassIn;

    hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, &todo, 0x10);
    ((Pair16*)todo.data)[todo.size++] = pairTmp;

    hkMapBase_insert_a6a60(&seen, &hkContainerHeapAllocator_s_alloc, dataIn, 1);

    Map offsets;
    offsets.m_elem = 0;
    offsets.m_numElems = 0;
    offsets.m_hashMod = 0xFFFFFFFF;

    ArrData items;
    items.data = nullptr;
    items.size = 0;
    items.capAndFlags = 0x80000000;

    unsigned long long tag78;
    unsigned long long tag79;
    hkStructureLayout_ctor((char*)&tag78, hkStructureLayout_HostLayoutRules);
    hkStructureLayout_ctor((char*)&tag79, hkStructureLayout_HostLayoutRules);

    void* copier[5];
    hkObjectCopier_ctor(copier, &tag79, &tag78, flags);

    int todoIdx = 0;
    if (todo.size > 0) {
        size_t todoOff = 0;
        do {
            Pair16* cur = (Pair16*)((char*)todo.data + todoOff);
            unsigned long long curObj = cur->first;
            char* curType = (char*)cur->second;

            hkMapBase_insert_a6a60(&offsets, &hkContainerHeapAllocator_s_alloc, curObj, (unsigned long long)(long long)outBuf.size);

            int prevGlobalCount = relocs.global.size;
            if (*hkClass_hasVtable(curType, (bool*)&tag78)) {
                curType = (char*)vtableClassRegistry->getClassFromVirtualInstance((void*)curObj);
            }

            Item24 itemTmp;
            itemTmp.offset = outBuf.size;
            itemTmp.obj = curObj;
            itemTmp.name = hkClass_getName(curType);

            int curItemIdx = items.size;
            if (curItemIdx == (items.capAndFlags & 0x3FFFFFFF)) {
                hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, &items, 0x18);
                curItemIdx = items.size;
            }
            Item24* itemSlot = (Item24*)items.data + curItemIdx;
            if (itemSlot) {
                *itemSlot = itemTmp;
                curItemIdx = items.size;
            }
            items.size = curItemIdx + 1;

            hkObjectCopier_copyObject(copier, curObj, curType, writer.bufPtr, curType, &relocs);

            if (prevGlobalCount < relocs.global.size) {
                size_t gOff = (size_t)prevGlobalCount * 0x20;
                do {
                    GlobalFixup* gf = (GlobalFixup*)((char*)relocs.global.data + gOff);
                    unsigned long long target = gf->target;
                    if (target) {
                        void* targetType = gf->targetType;
                        if (targetType) {
                            pairTmp.first = target;
                            pairTmp.second = targetType;
                            unsigned long long mapped = 0;
                            if (previousCopies && (mapped = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(previousCopies, target, 0)) != 0) {
                                ((GlobalFixup*)((char*)relocs.global.data + gOff))->target = mapped;
                            } else if (!(unsigned int)hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&seen, target, 0)) {
                                if (todo.size == (todo.capAndFlags & 0x3FFFFFFF)) {
                                    hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, &todo, 0x10);
                                }
                                ((Pair16*)todo.data)[todo.size++] = pairTmp;
                                hkMapBase_insert_a6a60(&seen, &hkContainerHeapAllocator_s_alloc, target, 1);
                            }
                        }
                    }
                    ++prevGlobalCount;
                    gOff += 0x20;
                } while (prevGlobalCount < relocs.global.size);
            }

            ++todoIdx;
            todoOff += 0x10;
        } while (todoIdx < todo.size);
    }

    char* result = nullptr;
    int bufSize = outBuf.size;
    if (bufSize) {
        int extraSize = 4;
        if (loadedObjectRegistry) {
            extraSize = (items.size << 4) + 4;
        }
        hkMemoryRouter* tlsBlock = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        result = (char*)hkMemoryRouter_easyAlloc((void**)tlsBlock->heap, bufSize + extraSize);
        char* tail = result + outBuf.size;
        hkString_memCpy(result, (char*)outBuf.data, (char*)(intptr_t)outBuf.size);

        if (relocs.local.size > 0) {
            int i = 0;
            size_t lOff = 0;
            do {
                LocalFixup* lf = (LocalFixup*)((char*)relocs.local.data + lOff);
                lOff += 8;
                ++i;
                *(char**)(result + lf->srcOffset) = result + lf->dstOffset;
            } while (i < relocs.local.size);
        }

        if (relocs.global.size > 0) {
            int i = 0;
            size_t gOff = 0;
            do {
                unsigned long long target = ((GlobalFixup*)((char*)relocs.global.data + gOff))->target;
                int off = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&offsets, target, 0xFFFFFFFFFFFFFFFFULL);
                if (off != -1) {
                    target = (unsigned long long)(result + off);
                }
                ++i;
                int srcOff = ((GlobalFixup*)((char*)relocs.global.data + gOff))->srcOffset;
                gOff += 0x20;
                *(unsigned long long*)(result + srcOff) = target;
            } while (i < relocs.global.size);
        }

        int numItems = items.size;
        if (previousCopies && numItems > 0) {
            int i = 0;
            size_t iOff = 0;
            do {
                Item24* it = (Item24*)((char*)items.data + iOff);
                hkMapBase_insert_a6a60(previousCopies, &hkContainerHeapAllocator_s_alloc, it->obj, (unsigned long long)(result + it->offset));
                numItems = items.size;
                iOff += 0x18;
                ++i;
            } while (i < numItems);
        }

        if (loadedObjectRegistry) {
            int i = 0;
            if (numItems > 0) {
                size_t iOff = 0;
                char* outEntry = tail;
                do {
                    Item24* it = (Item24*)((char*)items.data + iOff);
                    loadedObjectRegistry->finishLoadedObject(result + it->offset, (const char*)it->name);
                    *(unsigned long long*)outEntry = (unsigned long long)loadedObjectRegistry->getTypeInfo((const char*)it->name);
                    ++i;
                    outEntry += 0x10;
                    iOff += 0x18;
                    *(char**)(outEntry - 8) = result + it->offset;
                    numItems = items.size;
                } while (i < numItems);
            }
            ((Struct_140b2da30_tail_el*)tail)[(long long)numItems].itemCount = numItems;
        } else {
            *(int*)tail = 0;
        }
    }

    hkObjectCopier_dtor_2fc90(copier);

    int itemsCap = items.capAndFlags;
    items.size = 0;
    if (itemsCap >= 0) {
        (*(void(__fastcall**)(void*, void*, unsigned int))((Struct_140b2da30_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            &hkContainerHeapAllocator_s_alloc,
            items.data,
            (itemsCap & 0x3FFFFFFF) * 0x18);
    }
    items.data = nullptr;
    items.capAndFlags = 0x80000000;

    hkMapBase_clearAndDeallocate_a66b0(&offsets.m_elem, (Alloc140aa66b0*)&hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor();

    hkMapBase_clearAndDeallocate_a66b0(&seen.m_elem, (Alloc140aa66b0*)&hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor();

    int todoCap = todo.capAndFlags;
    todo.size = 0;
    if (todoCap >= 0) {
        (*(void(__fastcall**)(void*, void*, unsigned int))((Struct_140b2da30_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            &hkContainerHeapAllocator_s_alloc,
            todo.data,
            (todoCap & 0x3FFFFFFF) << 4);
    }
    todo.data = nullptr;
    todo.capAndFlags = 0x80000000;

    hkRelocationInfo_dtor((char*)&relocs);
    hkOstream_dtor_aeed0(&writer.vftable);

    int outCap = outBuf.capAndFlags;
    outBuf.size = 0;
    if (outCap >= 0) {
        (*(void(__fastcall**)(void*, void*, unsigned int))((Struct_140b2da30_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            &hkContainerHeapAllocator_s_alloc,
            outBuf.data,
            outCap & 0x3FFFFFFF);
    }

    return result;
}
