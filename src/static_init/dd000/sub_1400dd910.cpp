// name: BSSynchronizedClipGenerator::InitTypeInfo  // src: GUESS (confidence: medium) (fills a type-info record with name strings, two function pointers, size 0x130; static init)
// sub_1400dd910: init BSSynchronizedClipGenerator type-info record (name, !name, 2 fn ptrs, f(), size 0x130)
#include "global_names.h"  // global names
struct Opaque_1400dd910_r;
extern "C" void* BSSynchronizedClipGenerator_getVtable();  // 140bb0470
extern "C" void BSSynchronizedClipGenerator_BSSynchronizedClipGenerator_IfNotNull(char* a);  // 140bafd60
extern "C" void sub_140bafd70(char* a);
extern "C" char DAT_141a02760[];
extern "C" char str_141a029f8[];
extern "C" void* DAT_143266870;
extern "C" void* DAT_143266878;
extern "C" void* DAT_143266880;
extern "C" void* DAT_143266888;
extern "C" void* DAT_143266890;
extern "C" long long DAT_143266898;

extern "C" void* sub_1400dd910() {
    Opaque_1400dd910_r* r = (Opaque_1400dd910_r*)(BSSynchronizedClipGenerator_getVtable());
    BSSynchronizedClipGeneratorTypeInfo = (void*)str_BSSynchronizedClipGenerator;
    DAT_143266878 = (void*)str_BSSynchronizedClipGenerator_2;
    DAT_143266880 = (void*)BSSynchronizedClipGenerator_BSSynchronizedClipGenerator_IfNotNull;
    DAT_143266888 = (void*)sub_140bafd70;
    DAT_143266898 = 0x130;
    DAT_143266890 = r;
    return r;
}
