// hkPackfileWriter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkPackfileWriter.h
#include "types/hkVtableClassRegistry.h"
#include "types/hkClass.h"
#include "types/hkPackfileWriter__AddObjectListener.h"
#include <windows.h>
#include "types/hkPackfileWriter.h"
#include <stdint.h>
#include "havok_thread_heap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c591c0_a1: a record only this function uses, as far as it is known; src: SHAPE (used as hkPackfileWriter by the code it comes from or goes to, field names from there)
struct Struct_140c591c0_a1 {
    unsigned char _pad_0[0xE8];
    unsigned char sectionOverrideByType[0x8];  // E8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c591c0_a1) == 0xF0, "Struct_140c591c0_a1 layout");
}

namespace {
// Struct_140c590b0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c590b0_data_el {
    unsigned char _pad_0[0x20];
    unsigned int status;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140c590b0_data_el) == 0x28, "Struct_140c590b0_data_el layout");
}
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80: the global operator delete
extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" void* DAT_143260f70;
extern "C" void* DAT_1420c8ad0;
extern "C" bool* hkClass_hasVtable(char* node, bool* out);  // 140ab1cd0
extern "C" void hkPackfileWriter_addObject(char* self, unsigned long long object, unsigned long long declaredClass, void* classRegistry, void* addListener, void* sectionTag);  // 140c592f0
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* p, unsigned long long k, unsigned long long m);  // 140aa6960
struct Map;
extern "C" char DAT_1420bce08[];
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" unsigned int hkPackfileWriter_sectionTagToIndex(char* self, unsigned long long x);  // 140c599f0
struct Tab140ab5b10;
extern "C" unsigned long long hkClass_getName(char* a);  // 140ab16c0
extern "C" void hkCachedHashMap_insert_b5b10(Tab140ab5b10* t, const char* key, void* val);
namespace {
struct ArrData {
    void* data;
    int size;
    unsigned int cap;
};

struct Entry40 {
    uint64_t f0;
    void* f8;
    uint64_t f10;
    char* f18;
    int f20;
    int f24;
};
}
extern "C" void* off_1420BCE08;
extern "C" char DAT_14325b1b0[];
extern "C" long long hkPackfileWriter_findSectionFor(char* self, unsigned long long pointer, char* klass, void* sectionTag);  // 140c59230
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

// sub_140b98340  name: hkPackfileWriter::AddObjectListener::~AddObjectListener  // src: EXE (RTTI: slot 0 of hkPackfileWriter::AddObjectListener's vtable, the deleting destructor)
void* hkPackfileWriter::Destruct_140b98340(char deletingFlags) {
    SKD_FN(140b98340);
    constexpr int kFreeMemory = 1, kGlobalDelete = 4;  // set by the compiler
    constexpr unsigned short kSizeUnknown = 0xFFFF;
    hkPackfileWriter__AddObjectListener* listener = (hkPackfileWriter__AddObjectListener*)this;
    const int listenerSize = 0x10;

    *(const void**)listener = hkBaseObject_vftable;  // only the part of hkBaseObject is left
    if (!(deletingFlags & kFreeMemory)) return listener;
    if (deletingFlags & kGlobalDelete) {
        crt_global_delete(listener, listenerSize);
        return listener;
    }
    const unsigned short size = listener->memSizeAndFlags;
    havok::ThreadRouter()->heap->blockFree(listener, size == kSizeUnknown ? listenerSize : size);
    return listener;
}

// sub_140c58f70  name: hkPackfileWriter::setContentsWithRegistry  // src: HAVOK_SDK (vtable slot 0x3 of hkPackfileWriter, declared by hkPackfileWriter: void setContentsWithRegistry(void* object, hkClass* klass, hkVtableClassRegistry* registry, hkPackfileWriter__AddObjectListener* addListen))
// Resolves a node's target pointer, forwards to sub_140c592f0, and stores two int results at +0xC8/+0xCC.
int hkPackfileWriter::setContentsWithRegistry(unsigned long long pointer /* name src: FO4_PDB */, unsigned long long klass /* name src: FO4_PDB */, hkVtableClassRegistry* classRegistry /* src: FO4_PDB */ /* name src: FO4_PDB */, void* addListener /* name src: FO4_PDB */) {
    SKD_FN(140c58f70);
    void* rbx;
    bool flag = false;
    if (classRegistry)
        rbx = classRegistry;
    else
        rbx = (*(void* (**)(void*))(*(char**)hkSingleton_hkBuiltinTypeRegistry_s_instance + 0x28))(hkSingleton_hkBuiltinTypeRegistry_s_instance);
    bool* p = hkClass_hasVtable((char*)klass, &flag);
    if (*p)
        klass = (*(unsigned long long (**)(void*, unsigned long long))(*(char**)rbx + 0x20))(rbx, pointer);
    hkPackfileWriter_addObject((char*)this, pointer, klass, classRegistry, addListener, DAT_1420c8ad0);
    this->contentsPtrPWIndex = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&this->knownObjects, pointer, ~0ULL);
    int result = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&this->knownObjects, klass, ~0ULL);
    this->contentsClassPWIndex = result;
    return result;
}

// sub_140c59040  name: hkPackfileWriter::setContents  // src: HAVOK_SDK (vtable slot 0x4 of hkPackfileWriter, declared by hkPackfileWriter: void setContents(void* object, hkClass* klass, hkPackfileWriter__AddObjectListener* addListen))
// locals: src: GUESS (confidence: medium) (named from their use)
// Thin vtable dispatcher: calls singleton vfunc +0x28, then vfunc +0x18 on writer with the result.
long long hkPackfileWriter::setContents(void* object /* name src: FO4_PDB */, hkClass* klass /* src: FO4_PDB */ /* name src: FO4_PDB */, void* addListen /* name src: FO4_PDB */) {
    SKD_FN(140c59040);
    void** writer = (void**)this;
    char* vtbl = *(char**)writer;
    void* obj = hkSingleton_hkBuiltinTypeRegistry_s_instance;
    void* typeRegistry = (void*)(*(long long (**)(void*))(*(char**)obj + 0x28))(obj);
    return (*(long long (**)(void*, void*, void*, void*, void*))(vtbl + 0x18))(writer, object, klass, typeRegistry, addListen);
}

// sub_140c590b0  name: hkPackfileWriter::addImport  // src: HAVOK_SDK (vtable slot 0x5 of hkPackfileWriter, declared by hkPackfileWriter: void addImport(void* object, const char* id))
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140c590b0: lookup index in table at +0x20, mark slot as -2 if found, then register two entries (tail call)
long long hkPackfileWriter::addImport(unsigned long long object /* name src: FO4_PDB */, unsigned long long id /* name src: FO4_PDB */) {
    SKD_FN(140c590b0);
    int slotIndex = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&this->knownObjects, object, 0xFFFFFFFFFFFFFFFFull);
    if (slotIndex >= 0)
        ((Struct_140c590b0_data_el*)this->pendingWrites.data)[(long long)slotIndex].status = 0xFFFFFFFEu;
    hkMapBase_insert_a6a60((Map*)&this->knownObjects, hkContainerHeapAllocator_s_alloc, object, 0xFFFFFFFFFFFFFFFEull);
    return hkMapBase_insert_a6a60((Map*)&this->imports, hkContainerHeapAllocator_s_alloc, object, id);
}

// sub_140c59170  name: hkPackfileWriter::setSectionForPointer  // src: HAVOK_SDK (vtable slot 0x9 of hkPackfileWriter, declared by hkPackfileWriter: void setSectionForPointer(void* ptr, const char* sectionTag))
// sub_140c59170: forwards (a1, a2, a3) via sub_140c599f0 into sub_140aa6a60 on the map at a1+0xd8.
int hkPackfileWriter::setSectionForPointer(unsigned long long ptr /* name src: FO4_PDB */, unsigned long long sectionTag /* name src: FO4_PDB */) {
    SKD_FN(140c59170);
    unsigned int v = hkPackfileWriter_sectionTagToIndex((char*)this, sectionTag);
    return hkMapBase_insert_a6a60((Map*)&this->sectionOverrideByPointer, hkContainerHeapAllocator_s_alloc, ptr, v);
}

// sub_140c591c0  name: hkPackfileWriter::setSectionForClass  // src: HAVOK_SDK (vtable slot 0xa of hkPackfileWriter, declared by hkPackfileWriter: void setSectionForClass(hkClass* k, const char* sectionTag))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c591c0: forwards (this+0xE8) table insert with key from a2 and 32-bit value from sub_140c599f0(self,a3).
void hkPackfileWriter::setSectionForClass(char* k /* name src: FO4_PDB */, char* sectionTag /* name src: FO4_PDB */) {
    SKD_FN(140c591c0);
    Struct_140c591c0_a1* self = (Struct_140c591c0_a1*)this;
    unsigned int val = ((unsigned int (*)(char* a, char* b))hkPackfileWriter_sectionTagToIndex)((char*)self, sectionTag);
    unsigned long long key = hkClass_getName(k);
    hkCachedHashMap_insert_b5b10((Tab140ab5b10*)&self->sectionOverrideByType, (const char*)key, (void*)(uintptr_t)val);
}

// sub_140c59740  name: hkPackfileWriter::addPendingWrite  // src: FO4_PDB (hkPackfileWriter::addPendingWrite, tufill sim 0.70)
// sub_140c59740: append 40-byte entry to array at +0x10 and update counters at +0xD0/+0xD4
void hkPackfileWriter::addPendingWrite(uint64_t pointer /* name src: FO4_PDB */, hkClass* klass /* src: FO4_PDB */ /* name src: FO4_PDB */, unsigned long long pointerIn /* name src: FO4_PDB */, char* klassIn /* name src: FO4_PDB */, void* sectionTag /* name src: FO4_PDB */) {
    SKD_FN(140c59740);
    Entry40 item;
    item.f0 = pointer;
    item.f8 = klass;
    item.f10 = pointerIn;
    item.f18 = klassIn;
    item.f20 = hkPackfileWriter_findSectionFor((char*)this, pointerIn, klassIn, sectionTag);
    item.f24 = -1;

    ArrData* arr = (ArrData*)&this->pendingWrites;
    if (arr->size == (int)(arr->cap & 0x3FFFFFFF)) {
        hkArrayUtil_reserveMore((void***)&off_1420BCE08, arr, 0x28);
    }

    Entry40* dst = (Entry40*)arr->data + arr->size;
    if (dst) {
        *dst = item;
    }
    ++arr->size;

    if (klass == (void*)hkClassClass) {
        *(uint32_t*)&this->numClassInstances += 1;
    } else {
        *(uint32_t*)&this->numDataInstances += 1;
    }
}
