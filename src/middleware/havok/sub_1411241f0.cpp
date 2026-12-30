// name: hkRemoteObjectProcess::init  // src: HAVOK_SDK (slot of the vtable at +16 of hkRemoteObjectProcess; the class has there hkRemoteObjectProcess::init there (same slot count); `this` is the subobject at that offset)
// sub_1411241f0: if a1->+0x18 is non-null, emit a 5 / 0x91 / four flag bytes sequence via sub_140ab7940 (last call tail).
#include "types/hkProcess.h"
#include "global_names.h"  // global names
extern "C" void hkOArchive_write32u(void*, int);  // 140ab7a00
extern "C" void hkOArchive_write8u(void*, unsigned char);  // 140ab7940
extern "C" unsigned char DAT_1420c2888[];

extern "C" void sub_1411241f0(hkProcess* process /* src: GUESS (medium) */) {
    hkDisplaySerializeOStream* v = process->outStream;
    if (v) {
        hkOArchive_write32u(v, 5);
        hkOArchive_write8u(process->outStream, 0x91);
        hkOArchive_write8u(process->outStream, hkStructureLayout_HostLayoutRules[0]);
        hkOArchive_write8u(process->outStream, hkStructureLayout_HostLayoutRules[1]);
        hkOArchive_write8u(process->outStream, hkStructureLayout_HostLayoutRules[2]);
        hkOArchive_write8u(process->outStream, hkStructureLayout_HostLayoutRules[3]);
    }
}
