// name: Copier::markAsDone  // src: HAVOK_SDK (between matched neighbours of the same object 0.629, 2 matched callees agree; the same name in the 2010.2.0-r1 x86 libraries; declared void Copier::markAsDone(hkDataObject::Handle const &,hkVariant &,int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c67630: table walk updating entries from *a3, then tail-call sub_140c67410 with packed (count|a4) record.
#include "types/Struct_140c66710.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" int hkSerializeMultiMap_hkDataObject_Handle_Copier_PointerPatch_hkMap_getFirstIndex(void* c, void* key);  // 140c66f00
extern "C" void hkSerializeMultiMap_hkDataObject_Handle_Copier_PointerPatch_hkMap_removeKey(void* c, void* key);  // 140c67bd0
extern "C" unsigned long long hkMapBase_hkDataObject_Handle_Copier_LiveObjectInfo_insert(void* self, void* tbl, void* a, void* b);  // 140c67410
extern "C" bool* hkClass_isSuperClass(void* g, bool* out, void* a);  // 140ab1720
extern "C" bool* hkClass_hasVtable(char* node, bool* out);  // 140ab1cd0
extern "C" char DAT_14325acd0[];
extern "C" char DAT_1420bce08[];

namespace {
struct Ent {
    char* p;
    unsigned char f0;
    unsigned char f1;
    char pad[6];
    int next;
    int pad2;
};
struct Rec {
    __m128i a;
    long long b;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_140c67630(Struct_140c66710* self /* src: GUESS (medium) */, __m128i* keyIn /* src: GUESS (medium) */, __m128i* object /* src: GUESS (low) */, int extraFlag /* src: GUESS (medium) */) {
    int copy = 0;
    int sum = 0;
    __m128i keyCopy = *keyIn;
    char isSubclass;
    char hasVtable;
    Rec valueRecord;
    long long valuePair;

    int i = hkSerializeMultiMap_hkDataObject_Handle_Copier_PointerPatch_hkMap_getFirstIndex(&self->pointerPatches, &keyCopy);
    while (i != -1) {
        Ent* e = ((Ent*)(self->pointerPatches)) + i;
        keyCopy = *(__m128i*)e;
        unsigned long long q1 = keyCopy.m128i_u64[1];
        if ((unsigned char)q1)
            *(__m128i*)keyCopy.m128i_i64[0] = *object;
        else
            *(long long*)keyCopy.m128i_i64[0] = object->m128i_i64[0];
        sum += ((q1 >> 8) & 0xff) != 0;
        i = e->next;
    }
    keyCopy = *keyIn;
    hkSerializeMultiMap_hkDataObject_Handle_Copier_PointerPatch_hkMap_removeKey(&self->pointerPatches, &keyCopy);
    __m128i saved = *object;
    long long node = object->m128i_i64[1];
    keyCopy = saved;
    int isReferenced = 0;
    if (*hkClass_hasVtable((char*)node, (bool*)&hasVtable)) {
        if (*hkClass_isSuperClass(hkReferencedObjectClass, (bool*)&isSubclass, (void*)node))
            isReferenced = 1;
    }
    ((int*)&valuePair)[1] = extraFlag;
    valueRecord.a = keyCopy;
    if (isReferenced)
        copy = sum;
    ((int*)&valuePair)[0] = copy;
    valueRecord.b = valuePair;
    keyCopy = *keyIn;
    return hkMapBase_hkDataObject_Handle_Copier_LiveObjectInfo_insert(&self->copiedObjects, hkContainerHeapAllocator_s_alloc, &keyCopy, &valueRecord);
}
