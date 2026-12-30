// name: hkpHavokSnapshot::load  // src: HAVOK_SDK (same string literals 0.748, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static hkpPhysicsData * hkpHavokSnapshot::load(hkStreamReader *,hkResource * *))
// sub_140b98200: look up hkp physics handle via sub_140c2ab70/sub_140b982e0, probe names with sub_140b2ef70/sub_140b2f090, store handle to *a2 on success.
#include "types/hkStreamReader.h"
#include "types/hkpPhysicsData.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_143265500[];

extern "C" long long* hkSerializeUtil_load_2ab70(void* a, int*, long long, long long);  // 140c2ab70
extern "C" long long* hkResource_getContents_hkRootLevelContainer(long long* a);  // 140b982e0
extern "C" unsigned long long hkClass_getName(char* a);  // 140ab16c0
extern "C" long long hkRootLevelContainer_findObjectByType(long long* self, void* x, long long key);  // 140b2ef70
extern "C" long long hkRootLevelContainer_findObjectByName(long long* self, void* x, long long key);  // 140b2f090

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkpPhysicsData* sub_140b98200(hkStreamReader* stream /* src: GUESS (medium) */, long long* outRoot /* src: GUESS (medium) */) {
    if (!stream || !outRoot)
        return nullptr;
    long long* p = hkSerializeUtil_load_2ab70(stream, 0, 0, 0);
    if (!p)
        return nullptr;
    long long* h = hkResource_getContents_hkRootLevelContainer(p);
    if (!h)
        return nullptr;
    unsigned long long typeName = hkClass_getName(hkpPhysicsDataClass);
    long long r = hkRootLevelContainer_findObjectByType(h, (void*)typeName, 0);
    if (!r) {
        const char* v[3];
        v[0] = "hkpPhysicsData";
        v[1] = "SnapshotSave";
        v[2] = 0;
        const char* s = v[0];
        long long i = 0;
        for (;;) {
            r = hkRootLevelContainer_findObjectByName(h, (void*)s, 0);
            if (r)
                break;
            s = v[1 + i];
            i++;
            if (!s)
                return nullptr;
        }
    }
    if (r)
        *outRoot = (long long)p;
    return (hkpPhysicsData*)r;
}
