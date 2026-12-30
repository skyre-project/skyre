// name: hkbBehaviorLinkingUtils::linkSubBehavior  // src: LE_MAP (?linkSubBehavior@hkbBehaviorLinkingUtils@@CAXAAVhkbBehaviorGraph@@0PAVhkbSymbolLinker@@111@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140b2cea0 — merges hkbBehaviorGraph event/variable/attribute/characterProperty symbol maps from a child graph
#include "types/hkbVariableValueSet.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkbBehaviorGraphData.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/hkbBehaviorGraph.h"
#include "global_names.h"  // global names

namespace {
// Struct_AllocSymbolIdMap_tls: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_AllocSymbolIdMap_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
}

namespace {
// Struct_AllocSymbolIdMap_internalToExternal: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_AllocSymbolIdMap_internalToExternal {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140b2cea0_otherVarInfos: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b2cea0_otherVarInfos {
    unsigned char _pad_0[0x4];
    signed char type;  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140b2cea0_selfData2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b2cea0_selfData2 {
    unsigned char _pad_0[0x50];
    unsigned char minValues[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b2cea0_selfData2) == 0x58, "Struct_140b2cea0_selfData2 layout");
}

namespace {
// Struct_140b2cea0_selfData3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b2cea0_selfData3 {
    unsigned char _pad_0[0x60];
    unsigned char maxValues[0x8];  // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b2cea0_selfData3) == 0x68, "Struct_140b2cea0_selfData3 layout");
}

namespace {
// Struct_140b2cea0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b2cea0_data_el {
    unsigned char info[0x6];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140b2cea0_data_el) == 0x6, "Struct_140b2cea0_data_el layout");
}

namespace {
// Struct_140b2cea0_data_el_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b2cea0_data_el_2 {
    unsigned char quad[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140b2cea0_data_el_2) == 0x10, "Struct_140b2cea0_data_el_2 layout");
}

namespace {
// Struct_140b2cea0_otherData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b2cea0_otherData {
    unsigned char _pad_0[0x10];
    char* otherEventInfos;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    char* otherVarInfos;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140b2cea0_otherData) == 0x28, "Struct_140b2cea0_otherData layout");
}

namespace {
// Struct_140b2cea0_otherStringData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b2cea0_otherStringData {
    unsigned char _pad_0[0x20];
    char* attributeNames;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    char* variableNames;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b2cea0_otherStringData) == 0x38, "Struct_140b2cea0_otherStringData layout");
}

namespace {
// Struct_140b2cea0_map2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b2cea0_map2 {
    unsigned char _pad_0[0x20];
    unsigned char externalToInternal[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b2cea0_map2) == 0x28, "Struct_140b2cea0_map2 layout");
}

// Opaque_140b2cea0_attributeLinker: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140b2cea0_attributeLinker;

// Opaque_140b2cea0_charPropLinker: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140b2cea0_charPropLinker;

// Opaque_140b2cea0_eventLinker: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140b2cea0_eventLinker;

// Opaque_140b2cea0_variableLinker: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140b2cea0_variableLinker;

struct RefObj;
struct ArrData;
struct HashTable;
struct Map;
struct hkbBehaviorGraph;

extern "C" void* vtbl_1419e56d8[];
extern "C" void** DAT_1420bce08;
extern "C" unsigned int DAT_14325a844;

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" uint64_t hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(const HashTable* table, uint64_t key, uint64_t defaultVal);  // 140aa6960
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" void* hkStringPtr_ctor_a7740(unsigned long long* out, unsigned long long* src, __int64 aw3);  // 140aa7740
extern "C" void hkbBehaviorGraph_setAttributeIdMap(hkbBehaviorGraph* self, void* p);  // 140acd7e0
extern "C" void hkbBehaviorGraph_setVariableIdMap(hkbBehaviorGraph* self, void* p);  // 140acd830
extern "C" unsigned int hkbVariableValueSet_addObject(hkbVariableValueSet* self, long long obj);  // 140adc0c0
extern "C" void hkbBehaviorLinkingUtils_allocateBehaviorDataAndStringData(hkbBehaviorGraph* self);  // 140b2ab00
extern "C" void hkbBehaviorLinkingUtils_linkBehaviorAttributes(hkbBehaviorGraph* self, void* a);  // 140b2b080
extern "C" void hkbBehaviorLinkingUtils_linkBehaviorVariables(hkbBehaviorGraph* self, void* a);  // 140b2b0e0
extern "C" void hkbBehaviorLinkingUtils_linkBehaviorEvents(hkbBehaviorGraph* self, void* a);  // 140b2b140
extern "C" void hkbBehaviorLinkingUtils_linkBehaviorCharacterProperties(hkbBehaviorGraph* self, void* a);  // 140b2b360

namespace {

struct ArrDataImpl {
    void* data;
    int size;
    int capAndFlags;
};

struct VarInfo {
    uint32_t d0;
    uint16_t w4;
};

struct SymbolIdMap {
    void* vftable;
    uint64_t memSizeAndFlags;
    ArrDataImpl internalToExternal;
    uint64_t externalToInternal_data;
    uint32_t externalToInternal_size;
    uint32_t externalToInternal_mask;
};

__forceinline SymbolIdMap* AllocSymbolIdMap() {
    void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    void* router = ((Struct_AllocSymbolIdMap_tls*)tls)->unk58;
    typedef void*(__fastcall * AllocFn)(void*, int);
    SymbolIdMap* m = (SymbolIdMap*)((AllocFn)(*(const hkMemoryAllocator_vtbl**)router)->blockAlloc)(router, 0x30);  // class: GUESS (confidence: low) (read, not recorded)
    ((SymbolIdMap*)m)->memSizeAndFlags = 0;
    *(uint64_t*)&((Struct_AllocSymbolIdMap_internalToExternal*)(&m->internalToExternal))->unk08 = 0;
    *(uint64_t*)&((SymbolIdMap*)m)->externalToInternal_size = 0;
    m->vftable = vtbl_1419e56d8;
    *(uint32_t*)&((SymbolIdMap*)m)->memSizeAndFlags = 0x1FFFF;
    m->internalToExternal.data = 0;
    m->internalToExternal.size = 0;
    m->internalToExternal.capAndFlags = 0x80000000u;
    m->externalToInternal_data = 0;
    m->externalToInternal_size = 0;
    m->externalToInternal_mask = 0xFFFFFFFFu;
    return m;
}

__forceinline int LookupSymbolId(SymbolIdMap* map, int extId) {
    if (!map)
        return -1;
    if (extId < 0)
        return extId;
    return hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault((const HashTable*)&map->externalToInternal_data, (int64_t)(extId + 1), -1LL);
}

}  // namespace

extern "C" void sub_140b2cea0(
    hkbBehaviorGraph* self,
    hkbBehaviorGraph* other,
    Opaque_140b2cea0_eventLinker* eventLinker,
    Opaque_140b2cea0_variableLinker* variableLinker,
    Opaque_140b2cea0_attributeLinker* attributeLinker,
    Opaque_140b2cea0_charPropLinker* charPropLinker) {
    other->isLinked = 1;

    if (eventLinker) {
        hkbBehaviorLinkingUtils_linkBehaviorAttributes(other, eventLinker);
        SymbolIdMap* otherEventMap = ((SymbolIdMap*)other->attributeIDMap.unk00);
        int i = 0;
        if (otherEventMap->internalToExternal.size > 0) {
            int64_t byteOff = 0;
            do {
                int extId;
                if (i >= 0)
                    extId = *(int*)((char*)otherEventMap->internalToExternal.data + byteOff);
                else
                    extId = i;

                SymbolIdMap* selfEventMap = ((SymbolIdMap*)self->attributeIDMap.unk00);
                if (!selfEventMap || LookupSymbolId(selfEventMap, extId) == -1) {
                    hkbBehaviorLinkingUtils_allocateBehaviorDataAndStringData(self);

                    Struct_140b2cea0_otherData* otherData = (Struct_140b2cea0_otherData*)(*(char**)&other->data);
                    char* selfData = ((char*)self->data);
                    char* otherEventInfos = otherData->otherEventInfos;
                    ArrDataImpl* selfEventInfos = (ArrDataImpl*)&((hkbBehaviorGraphData*)selfData)->attributeDefaults.data;
                    if (selfEventInfos->size == (selfEventInfos->capAndFlags & 0x3FFFFFFF))
                        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, (ArrData*)selfEventInfos, 4);
                    *((int*)selfEventInfos->data + selfEventInfos->size++) = *(int*)(otherEventInfos + byteOff);

                    Struct_140b2cea0_otherStringData* otherStringData = (Struct_140b2cea0_otherStringData*)*(char**)&other->data->stringData;
                    unsigned long long* srcName = &((unsigned long long*)otherStringData->attributeNames)[i];
                    char* selfStringData = *(char**)&self->data->stringData;
                    ArrDataImpl* selfEventNames = (ArrDataImpl*)(selfStringData + 0x20);
                    if (selfEventNames->size == (selfEventNames->capAndFlags & 0x3FFFFFFF))
                        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, (ArrData*)selfEventNames, 8);
                    unsigned long long* dstName = &((unsigned long long*)selfEventNames->data)[selfEventNames->size];
                    if (dstName)
                        hkStringPtr_ctor_a7740(dstName, srcName, 0);
                    ++selfEventNames->size;

                    if (!self->attributeIDMap.unk00) {
                        SymbolIdMap* m = AllocSymbolIdMap();
                        hkbBehaviorGraph_setAttributeIdMap(self, m);
                        hkReferencedObject_RemoveReference((RefObj*)m);
                    }

                    SymbolIdMap* map = ((SymbolIdMap*)self->attributeIDMap.unk00);
                    if (map->internalToExternal.size == (map->internalToExternal.capAndFlags & 0x3FFFFFFF))
                        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, (ArrData*)&map->internalToExternal, 4);
                    *((int*)map->internalToExternal.data + map->internalToExternal.size++) = extId;

                    SymbolIdMap* map2 = ((SymbolIdMap*)self->attributeIDMap.unk00);
                    hkMapBase_insert_a6a60(
                        (Map*)((Struct_140b2cea0_map2*)map2)->externalToInternal,
                        &hkContainerHeapAllocator_s_alloc,
                        (unsigned long long)(int64_t)(extId + 1),
                        (unsigned long long)(int64_t)(map2->internalToExternal.size - 1));
                }
                ++i;
                byteOff += 4;
            } while (i < otherEventMap->internalToExternal.size);
        }
    }

    if (variableLinker) {
        hkbBehaviorLinkingUtils_linkBehaviorVariables(other, variableLinker);
        SymbolIdMap* otherVarMap = ((SymbolIdMap*)other->variableIDMap.unk00);
        int i = 0;
        if (otherVarMap->internalToExternal.size > 0) {
            int64_t byteOff4 = 0;
            int64_t byteOff6 = 0;
            do {
                int extId;
                if (i >= 0)
                    extId = *(int*)((char*)otherVarMap->internalToExternal.data + byteOff4);
                else
                    extId = i;

                SymbolIdMap* selfVarMap = ((SymbolIdMap*)self->variableIDMap.unk00);
                if (!selfVarMap || LookupSymbolId(selfVarMap, extId) == -1) {
                    hkbBehaviorLinkingUtils_allocateBehaviorDataAndStringData(self);

                    Struct_140b2cea0_otherData* otherData = (Struct_140b2cea0_otherData*)(*(char**)&other->data);
                    char* selfData = ((char*)self->data);
                    char* otherVarInfos = otherData->otherVarInfos;
                    ArrDataImpl* selfVarInfos = (ArrDataImpl*)&((hkbBehaviorGraphData*)selfData)->variableInfos.data;
                    if (selfVarInfos->size == (selfVarInfos->capAndFlags & 0x3FFFFFFF))
                        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, (ArrData*)selfVarInfos, 6);
                    VarInfo* dstInfo = (VarInfo*)((Struct_140b2cea0_data_el*)selfVarInfos->data)[selfVarInfos->size].info;
                    if (dstInfo) {
                        const VarInfo* srcInfo = (const VarInfo*)(otherVarInfos + byteOff6);
                        dstInfo->d0 = srcInfo->d0;
                        dstInfo->w4 = srcInfo->w4;
                    }
                    ++selfVarInfos->size;

                    Struct_140b2cea0_otherStringData* otherStringData = (Struct_140b2cea0_otherStringData*)*(char**)&other->data->stringData;
                    unsigned long long* srcName = &((unsigned long long*)otherStringData->variableNames)[i];
                    char* selfStringData = *(char**)&self->data->stringData;
                    ArrDataImpl* selfVarNames = (ArrDataImpl*)(selfStringData + 0x30);
                    if (selfVarNames->size == (selfVarNames->capAndFlags & 0x3FFFFFFF))
                        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, (ArrData*)selfVarNames, 8);
                    unsigned long long* dstName = &((unsigned long long*)selfVarNames->data)[selfVarNames->size];
                    if (dstName)
                        hkStringPtr_ctor_a7740(dstName, srcName, 0);
                    ++selfVarNames->size;

                    hkbVariableValueSet* otherValSet = (hkbVariableValueSet*)*(char**)&other->data->variableInitialValues;
                    hkbVariableValueSet* selfValSet = (hkbVariableValueSet*)*(char**)&self->data->variableInitialValues;
                    int8_t varType = ((Struct_140b2cea0_otherVarInfos*)((char*)otherVarInfos + byteOff6))->type;
                    char* otherWordVals = (char*)otherValSet->wordVariableValues.data;
                    if (varType < 5) {
                        int val = *(int*)(otherWordVals + byteOff4);
                        ArrDataImpl* selfWordVals = (ArrDataImpl*)&selfValSet->wordVariableValues;
                        if (selfWordVals->size == (selfWordVals->capAndFlags & 0x3FFFFFFF))
                            hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, (ArrData*)selfWordVals, 4);
                        *((int*)selfWordVals->data + selfWordVals->size++) = val;
                    } else if (varType == 5) {
                        int idx = *(int*)(otherWordVals + byteOff4);
                        long long variantObj = ((long long*)otherValSet->variantVariableValues.data)[idx];
                        hkbVariableValueSet_addObject(selfValSet, variantObj);
                    } else {
                        int64_t quadIdx = *(int*)(otherWordVals + byteOff4);
                        char* otherQuadVals = (char*)otherValSet->quadVariableValues.data;
                        ArrDataImpl* selfWordVals = (ArrDataImpl*)&selfValSet->wordVariableValues;
                        ArrDataImpl* selfQuadVals = (ArrDataImpl*)&selfValSet->quadVariableValues;
                        int64_t curQuadSize = selfQuadVals->size;
                        if (selfWordVals->size == (selfWordVals->capAndFlags & 0x3FFFFFFF))
                            hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, (ArrData*)selfWordVals, 4);
                        int newQuadSize = (int)curQuadSize + 1;
                        *((int*)selfWordVals->data + selfWordVals->size++) = curQuadSize;
                        int cap = selfQuadVals->capAndFlags & 0x3FFFFFFF;
                        if (cap < newQuadSize) {
                            int grow = cap * 2;
                            int req = newQuadSize;
                            if (newQuadSize < grow)
                                req = grow;
                            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, (ArrData*)selfQuadVals, req, 0x10);
                        }
                        selfQuadVals->size = newQuadSize;
                        __m128 qv = ((__m128*)otherQuadVals)[quadIdx];
                        *(__m128*)((Struct_140b2cea0_data_el_2*)selfQuadVals->data)[curQuadSize].quad = qv;
                    }

                    hkbBehaviorGraphData* otherData2 = (hkbBehaviorGraphData*)(*(char**)&other->data);
                    if (otherData2->wordMinVariableValues.size > 0) {
                        Struct_140b2cea0_selfData2* selfData2 = (Struct_140b2cea0_selfData2*)(*(char**)&self->data);
                        char* otherMin = (char*)otherData2->wordMinVariableValues.data;
                        ArrDataImpl* selfMin = (ArrDataImpl*)&selfData2->minValues;
                        if (selfMin->size == (selfMin->capAndFlags & 0x3FFFFFFF))
                            hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, (ArrData*)selfMin, 4);
                        *((int*)selfMin->data + selfMin->size++) = *(int*)(otherMin + byteOff4);
                    }

                    hkbBehaviorGraphData* otherData3 = (hkbBehaviorGraphData*)(*(char**)&other->data);
                    if ((int)otherData3->wordMaxVariableValues.size > 0) {
                        Struct_140b2cea0_selfData3* selfData3 = (Struct_140b2cea0_selfData3*)(*(char**)&self->data);
                        char* otherMax = (char*)otherData3->wordMaxVariableValues.data;
                        ArrDataImpl* selfMax = (ArrDataImpl*)&selfData3->maxValues;
                        if (selfMax->size == (selfMax->capAndFlags & 0x3FFFFFFF))
                            hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, (ArrData*)selfMax, 4);
                        *((int*)selfMax->data + selfMax->size++) = *(int*)(otherMax + byteOff4);
                    }

                    if (!self->variableIDMap.unk00) {
                        SymbolIdMap* m = AllocSymbolIdMap();
                        hkbBehaviorGraph_setVariableIdMap(self, m);
                        hkReferencedObject_RemoveReference((RefObj*)m);
                    }

                    SymbolIdMap* map = ((SymbolIdMap*)self->variableIDMap.unk00);
                    if (map->internalToExternal.size == (map->internalToExternal.capAndFlags & 0x3FFFFFFF))
                        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, (ArrData*)&map->internalToExternal, 4);
                    *((int*)map->internalToExternal.data + map->internalToExternal.size++) = extId;

                    SymbolIdMap* map2 = ((SymbolIdMap*)self->variableIDMap.unk00);
                    hkMapBase_insert_a6a60(
                        (Map*)((Struct_140b2cea0_map2*)map2)->externalToInternal,
                        &hkContainerHeapAllocator_s_alloc,
                        (unsigned long long)(int64_t)(extId + 1),
                        (unsigned long long)(int64_t)(map2->internalToExternal.size - 1));
                }
                ++i;
                byteOff6 += 6;
                byteOff4 += 4;
            } while (i < otherVarMap->internalToExternal.size);
        }
    }

    if (attributeLinker)
        hkbBehaviorLinkingUtils_linkBehaviorEvents(other, attributeLinker);
    if (charPropLinker)
        hkbBehaviorLinkingUtils_linkBehaviorCharacterProperties(other, charPropLinker);
}
