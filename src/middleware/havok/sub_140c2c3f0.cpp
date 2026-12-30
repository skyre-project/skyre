// name: `anonymous namespace'::loadNewPackfileOnHeap  // src: LE_MAP (?loadNewPackfileOnHeap@?A0xda404401@@YAPAVhkObjectResource@@PAVhkStreamReader@@AAUFormatDetails@hkSerializeUtil@@PAUErrorDetails@5@PBVhkClassNameRegistry@@PBVhkTypeInfoRegistry@@ULoadOptions@5@@Z, matched by call graph: the one unmatched caller of a matched callee)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkClass.h"
#include "types/hkClassNameRegistry.h"
#include "types/Struct_140ab59a0.h"
#include "global_names.h"

namespace {
// Struct_140c2c3f0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c2c3f0_v9 {
    unsigned char _pad_0[0x10];
    unsigned char classNameMap[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c2c3f0_v9) == 0x18, "Struct_140c2c3f0_v9 layout");
}
// sub_140c2c3f0: walks a container keyed by a5, resolves a handler via vtable calls and returns the result.
struct RefObj;
struct Tab140ab5b10;
extern "C" char DAT_1419e58f0[];
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" Struct_140ab59a0* hkCachedHashMap_ctor_b5560(void* out, unsigned char flag);  // 140ab5560
extern "C" void hkCachedHashMap_dtor_b55b0(char* a);  // 140ab55b0
extern "C" char* hkCachedHashMap_getIterator_b59a0(char* a);  // 140ab59a0
extern "C" char* hkCachedHashMap_getKey(char* a, char* b);  // 140ab59d0
extern "C" char* hkCachedHashMap_hkStringMapOperations_getNext(char* a, char* b);  // 140ab59e0
extern "C" char* hkCachedHashMap_getValue(char* a, char* b);  // 140ab5aa0
extern "C" void hkCachedHashMap_insert_b5b10(Tab140ab5b10* t, const char* key, void* val);
extern "C" char* hkCachedHashMap_isValid(char* a, char* b, char* c);  // 140ab5ce0
extern "C" char* hkRefPtr_ctor(char* a, char* b);  // 140c5a8f0
extern "C" void hkRefPtr_Release(void* a);  // 140c5aa10
extern "C" void hkDataWorldNative_ctor(void* a, int b);  // 140c63f80
extern "C" void SetReferencedObject_At0x10(void* a, void* b);  // 140c645f0
extern "C" void* hkDataWorldNative_wrapObject(void* a, void* b, void* c);  // 140c64520
extern "C" void hkDataWorldNative_dtor_64040(void* a);  // 140c64040
extern "C" void* hkDataObjectUtil_toObjectWithRegistry(void* a, void* b, void* c);  // 140c65ec0
extern "C" void* loadPackfile(void* a, void* b, void* c, void* d, int e);  // 140c2c5e0

struct Opaque_140c2c3f0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c2c3f0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c2c3f0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140c2c3f0(Opaque_140c2c3f0_a1* object /* src: GUESS (low) */, Opaque_140c2c3f0_a2* details /* src: GUESS (medium) */, Opaque_140c2c3f0_a3* errorOut /* src: GUESS (medium) */, hkClassNameRegistry* classReg /* name src: FO4_PDB */ /* src: FO4_PDB */, long long typeReg /* name src: FO4_PDB */, int options /* name src: FO4_PDB */) {
    struct Reg {
        void* vt;
        int f;
    } reg;
    struct Tab {
        char d[24];
        int n;
        int m;
    } tab;
    char worldStorage[80];
    reg.f = 0x1ffff;
    reg.vt = hkTypeInfoRegistry_vftable;
    hkCachedHashMap_ctor_b5560(&tab, typeReg);
    Struct_140c2c3f0_v9* savedTypeReg = (Struct_140c2c3f0_v9*)typeReg;
    void* result = 0;
    tab.n = 0;
    tab.m = 1;
    char* iter = hkCachedHashMap_getIterator_b59a0((char*)&savedTypeReg->classNameMap);
    hkCachedHashMap_isValid((char*)&savedTypeReg->classNameMap, (char*)&typeReg, iter);
    while ((char)typeReg) {
        char* typeValue = hkCachedHashMap_getValue((char*)&savedTypeReg->classNameMap, iter);
        char* key = hkCachedHashMap_getKey((char*)&savedTypeReg->classNameMap, iter);
        hkCachedHashMap_insert_b5b10((Tab140ab5b10*)&tab, key, typeValue);
        iter = hkCachedHashMap_hkStringMapOperations_getNext((char*)&savedTypeReg->classNameMap, iter);
        hkCachedHashMap_isValid((char*)&savedTypeReg->classNameMap, (char*)&typeReg, iter);
    }
    void* packfileData = loadPackfile(object, details, errorOut, &reg, options);
    if (packfileData) {
        hkDataWorldNative_ctor(worldStorage, 0);
        SetReferencedObject_At0x10(worldStorage, classReg);
        void* rootName = (*(void* (**)(void*))(*(char**)packfileData + 0x38))(packfileData);
        hkClass* klass = classReg->getClassByName((const char*)rootName);
        if (klass) {
            void* contentObject = (*(void* (**)(void*, long long, void*))(*(char**)packfileData + 0x30))(packfileData, 0, savedTypeReg);
            void* wrapped = hkDataWorldNative_wrapObject(worldStorage, contentObject, klass);
            hkRefPtr_ctor((char*)&typeReg, (char*)wrapped);
            result = hkDataObjectUtil_toObjectWithRegistry(&typeReg, classReg, savedTypeReg);
            hkRefPtr_Release(&typeReg);
        }
        hkDataWorldNative_dtor_64040(worldStorage);
    }
    if (packfileData)
        hkReferencedObject_RemoveReference((RefObj*)packfileData);
    hkCachedHashMap_dtor_b55b0((char*)&tab);
    return result;
}
