// name: hkStatisticsCollectorUtil::addClassContents  // src: LE_MAP (?addClassContents@hkStatisticsCollectorUtil@@SAXPBXABVhkClass@@PAVhkStatisticsCollector@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// locals: src: GUESS (confidence: medium) (named from their use)
// Havok reflection walker: for every member of class a2 (count from sub_140ab1ca0, member descriptors from
// sub_140ab1b80), dispatches on the member's type byte (+0x18) and writes the corresponding field of the
// object at a1 (field offset = u16 at descriptor+0x1E) into the writer a3 (vtable slot 0x30 = begin-element,
// 0x38 = end-element). Members flagged 0x200 (+0x1C) are skipped.
#include "types/hkStatisticsCollector.h"
#include "types/Struct_140aa89f0.h"

namespace {
// Struct_140aa89f0_object: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140aa89f0_object {
    unsigned char _pad_0[0x8];
    unsigned long long elementClass;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140aa89f0_f: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aa89f0_f {
    unsigned long long elements;           // 00  src: GUESS (medium)
    unsigned int elementCount;                 // 08  src: GUESS (medium)
    int capacityAndFlags;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140aa89f0_f) == 0x10, "Struct_140aa89f0_f layout");
}

namespace {
// Struct_140aa89f0_r: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aa89f0_r {
    unsigned char _pad_0[0x10];
    long long elementCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140aa89f0_r) == 0x18, "Struct_140aa89f0_r layout");
}
extern "C" {
void hkClassMemberAccessor_ctor_b0140(void* out, char* obj, char* member);
void* hkClassMemberAccessor_asSimpleArray(void* wrapper, int idx);
void* hkClassMemberAccessor_asHomogeneousArray(void* wrapper, int idx);
void* hkClassMemberAccessor_asCstring(void* wrapper, int idx);
void* hkClassMemberAccessor_asStringPtr(void* wrapper, int idx);
void hkStatisticsCollectorUtil_addArrayContents(char* member, unsigned long long data, unsigned count, char* wr);
void hkStatisticsCollectorUtil_addObjectContents(const char* name, unsigned long long a, unsigned long long b, char* wr);
void hkStatisticsCollectorUtil_addObject(const char* name, char* field, unsigned long long size, char* wr);
int hkClass_getNumDeclaredMembers(void* cls);
void* hkClass_getDeclaredMember(void* cls, unsigned idx);
void hkStatisticsCollectorUtil_addHomogeneousArrayContents(const char* name, unsigned long long data, long long a, int n, char* wr);
int hkClass_getObjectSize(unsigned long long p);
unsigned long long hkClassMember_getStructClass(char* member);
void hkStatisticsCollector_addStringPtr(char* wr, const char* name, void* elem);
int hkClassMember_getCstyleArraySize(char* member);
void hkStatisticsCollectorUtil_addArrayData(const char* name, unsigned long long data, unsigned a, unsigned b, int c, char* wr);
void hkStatisticsCollectorUtil_addCstring(char* member, unsigned long long v, char* wr);
int hkClassMember_getArrayMemberSize_a9460(char* member);
}

namespace {
__forceinline void wrBegin(char* wr, const char* name) {
    (*(void (**)(char*, const char*))(*(char**)wr + 0x30))(wr, name);
}
__forceinline void wrEnd(char* wr) {
    (*(void (**)(char*))(*(char**)wr + 0x38))(wr);
}
struct Pair16 {
    unsigned long long lo, hi;
};
}

struct Opaque_140aa89f0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140aa89f0(char* object, Opaque_140aa89f0_a2* classData, hkStatisticsCollector* collector) {
    if (!object) return;
    int count = hkClass_getNumDeclaredMembers(classData);
    for (int idx = 0; idx < count; ++idx) {
        Struct_140aa89f0* m = (Struct_140aa89f0*)hkClass_getDeclaredMember(classData, idx);
        if ((m->unk1C >> 9) & 1) continue;
        const char* name = (const char*)m->name;
        switch (m->unk18) {
        case 0x14:
            if (m->unk19 == 0x19) {
                unsigned long long subObject = *(unsigned long long*)(object + m->memberOffset);
                unsigned long long objectClass = hkClassMember_getStructClass((char*)m);
                hkStatisticsCollectorUtil_addObjectContents(name, subObject, objectClass, (char*)collector);
            }
            break;
        case 0x16: {
            Struct_140aa89f0_f* f = (Struct_140aa89f0_f*)(object + m->memberOffset);
            int unk0C = f->capacityAndFlags;
            if (unk0C >= 0 || collector->includeUnmanagedArrayMemory) {
                unsigned unk08 = f->elementCount;
                int capacity = unk0C & 0x3FFFFFFF;
                int objSize = hkClassMember_getArrayMemberSize_a9460((char*)m);
                if (objSize >= 0) {
                    bool isArr = m->unk19 == 0x14;
                    const char* nm;
                    if (isArr) {
                        wrBegin((char*)collector, name);
                        nm = "array";
                    } else {
                        nm = name;
                    }
                    if (capacity > 0) {
                        hkStatisticsCollectorUtil_addArrayData(nm, f->elements, unk08, capacity, objSize, (char*)collector);
                        hkStatisticsCollectorUtil_addArrayContents((char*)m, f->elements, unk08, (char*)collector);
                    }
                    if (isArr) wrEnd((char*)collector);
                }
            }
            break;
        }
        case 0x19: {
            unsigned long long sz = hkClassMember_getStructClass((char*)m);
            hkStatisticsCollectorUtil_addObject(name, object + m->memberOffset, sz, (char*)collector);
            break;
        }
        case 0x1A: {
            char w[16];
            hkClassMemberAccessor_ctor_b0140(w, object, (char*)m);
            Pair16 p = *(Pair16*)hkClassMemberAccessor_asSimpleArray(w, 0);
            int objSize = hkClassMember_getArrayMemberSize_a9460((char*)m);
            if (objSize >= 0) {
                wrBegin((char*)collector, name);
                if (p.lo) {
                    unsigned capacity = p.hi;
                    hkStatisticsCollectorUtil_addArrayData(name, p.lo, capacity, capacity, objSize, (char*)collector);
                    hkStatisticsCollectorUtil_addArrayContents((char*)m, p.lo, capacity, (char*)collector);
                }
                wrEnd((char*)collector);
            }
            break;
        }
        case 0x1B: {
            char w[16];
            hkClassMemberAccessor_ctor_b0140(w, object, (char*)m);
            Struct_140aa89f0_r* r = (Struct_140aa89f0_r*)hkClassMemberAccessor_asHomogeneousArray(w, 0);
            Pair16 p = *(Pair16*)r;
            long long tail = r->elementCount;
            int capacity = tail;
            if (capacity > 0 && p.lo) {
                int hi = p.hi;
                if (p.hi) {
                    wrBegin((char*)collector, name);
                    const char* unk00 = (const char*)m->name;
                    int objSize = hkClass_getObjectSize(p.lo);
                    hkStatisticsCollectorUtil_addArrayData(unk00, (unsigned long long)(long long)hi, capacity, capacity, objSize, (char*)collector);
                    hkStatisticsCollectorUtil_addHomogeneousArrayContents((const char*)m->name, p.lo, hi, capacity, (char*)collector);
                    wrEnd((char*)collector);
                }
            }
            break;
        }
        case 0x1C: {
            unsigned short off = m->memberOffset;
            unsigned long long pointee = *(unsigned long long*)(object + off);
            if (pointee) {
                unsigned long long elementClass = ((Struct_140aa89f0_object*)((char*)object + off))->elementClass;
                if (elementClass) hkStatisticsCollectorUtil_addObjectContents(name, pointee, elementClass, (char*)collector);
            }
            break;
        }
        case 0x1D: {
            char w[16];
            hkClassMemberAccessor_ctor_b0140(w, object, (char*)m);
            int n = hkClassMember_getCstyleArraySize((char*)m);
            if (n > 1) {
                for (int i = 0; i < n; ++i) {
                    unsigned long long* e = (unsigned long long*)hkClassMemberAccessor_asCstring(w, i);
                    hkStatisticsCollectorUtil_addCstring((char*)m, *e, (char*)collector);
                }
            } else {
                unsigned long long* e = (unsigned long long*)hkClassMemberAccessor_asCstring(w, 0);
                hkStatisticsCollectorUtil_addCstring((char*)m, *e, (char*)collector);
            }
            break;
        }
        case 0x21: {
            char w[16];
            hkClassMemberAccessor_ctor_b0140(w, object, (char*)m);
            int n = hkClassMember_getCstyleArraySize((char*)m);
            if (n > 1) {
                for (int j = 0; j < n; ++j)
                    hkStatisticsCollector_addStringPtr((char*)collector, name, hkClassMemberAccessor_asStringPtr(w, j));
            } else {
                hkStatisticsCollector_addStringPtr((char*)collector, name, hkClassMemberAccessor_asStringPtr(w, 0));
            }
            break;
        }
        default:
            break;
        }
    }
}
