// name: hkPlatformObjectWriter::Cache::get  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 2 matched callees agree; declared hkClass * hkPlatformObjectWriter::Cache::get(hkClass const *,hkStructureLayout const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cb9f30: lookup in table at this+0x10; on miss, create entry via sub_140b2da30, grow/append to array at this+0x30, register via sub_140b2f460.
#include "types/hkStructureLayout.h"
#include "types/hkClass.h"
#include "types/hkPlatformObjectWriter__Cache.h"
#include "global_names.h"  // global names
struct ArrData;
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_get(long long* arr, void* key, long long* out);  // 140aa6820
extern "C" void* hkDeepCopier_deepCopy(unsigned long long a, void* b, void* c, int d, void* e, int f);  // 140b2da30
extern "C" void hkStructureLayout_computeMemberOffsetsInplace(void* a, void* b, void* c, unsigned int d);  // 140b2f460
extern "C" char DAT_1420bce08[];
extern "C" char DAT_14325b1b0[];

extern "C" hkClass* sub_140cb9f30(hkPlatformObjectWriter__Cache* self, hkClass* klass /* name src: FO4_PDB */, hkStructureLayout* layout /* name src: FO4_PDB */) {
    long long platformClass;
    char* result;
    if (!hkMapBase_unsigned_long_long_unsigned_long_long_get((long long*)&self->platformClassFromHostClass, klass, &platformClass))
        return (hkClass*)platformClass;
    result = (char*)hkDeepCopier_deepCopy((unsigned long long)klass, hkClassClass, &self->platformClassFromHostClass, 0, nullptr, 0);
    if (self->allocations.size == (self->allocations.capacityAndFlags & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&self->allocations, 8);
    ((char**)self->allocations.data)[self->allocations.size] = result;
    ++self->allocations.size;
    hkStructureLayout_computeMemberOffsetsInplace(layout, result, &self->platformClassComputed, 1u);
    return (hkClass*)result;
}
