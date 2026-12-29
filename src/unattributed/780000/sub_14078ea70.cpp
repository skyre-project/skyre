// name: ComputeDistanceAttenuation  // src: GUESS (confidence: medium) (queries a distance via vtable, applies powf curve with scale and offset, stores two floats per index)
// sub_14078ea70: computes two float fields (value and scaled-power term) from a vtable query and stores them into *a1 at index 3*a2.
#include "types/ActorValueOwner.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" unsigned char ActorValueList_GetSkillUsageData(char* a, char* b, char* c, char* d, unsigned long long e);  // 1404454e0
extern "C" float crt_powf(float base, float exp);  // 1415a98ca
extern "C" char* DAT_143230778;
extern "C" float DAT_1420a8ca8;
extern "C" float DAT_141b5bf14;

extern "C" void sub_14078ea70(char** table /* src: GUESS (low) */, unsigned int index /* src: GUESS (medium) */) {
    unsigned int one = 0x3F800000u;  // src: GUESS (medium) bit pattern of 1.0f passed by address
    int zero = 0;  // src: GUESS (medium) integer passed by address to the query
    float scale = 1.0f;  // src: GUESS (medium) multiplier passed by address
    float result = 0.0f;  // src: GUESS (high) returned value, starts at zero
    float offsetTerm = 0.0f;  // src: GUESS (medium) written by the query, added after scaling
    ActorValueList_GetSkillUsageData((char*)(unsigned long long)(index + 6), (char*)&one, (char*)&zero, (char*)&scale, (unsigned long long)&offsetTerm);
    ActorValueOwner* queryObj = (ActorValueOwner*)(g_pPlayer + 0xB8);  // src: GUESS (medium) object at fixed global offset
    float dist = queryObj->GetPermanentActorValue(index + 6);  // src: GUESS (low) query result
    if (dist < kFloat_100) {
        result = crt_powf(dist, fSkillUseCurve) * scale + offsetTerm;
    }
    u64 idx = 3ull * index;  // src: GUESS (medium) record stride of three floats per index
    *(float*)(*table + idx * 4 + 8) = dist;
    *(float*)(*table + idx * 4 + 0x10) = result;
}
