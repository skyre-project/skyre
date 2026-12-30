// name: hkBinaryPackfileWriter::hkBinaryPackfileWriter  // src: HAVOK_SDK (between matched neighbours of the same object 0.948, 4 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkBinaryPackfileWriter::hkBinaryPackfileWriter(hkPackfileWriter::Options const &))
// sub_140c753c0: hkBinaryPackfileWriter-style ctor; sets vftable, calls base init and four registration helpers.
#include "types/hkBinaryPackfileWriter.h"
#include "global_names.h"  // global names
extern "C" void hkPackfileWriter_ctor(void*, void*);  // 140c58b20
extern "C" void hkPackfileWriter_addSection();  // 140c59160
extern "C" char DAT_141a19438[];
extern "C" char DAT_14325b1b0[];
extern "C" char DAT_14325b2a0[];
extern "C" char DAT_14325b250[];
extern "C" char DAT_14325b200[];
extern "C" void* DAT_1420c8bd8;
extern "C" void* DAT_1420c8ad8;

struct Opaque_140c753c0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c753c0(hkBinaryPackfileWriter* packWriter /* src: GUESS (medium) */, Opaque_140c753c0_a2* options /* name src: FO4_PDB */) {
    hkPackfileWriter_ctor(packWriter, options);
    *(void**)packWriter = hkBinaryPackfileWriter_vftable;
    ((void (*)(void*, void*))&hkPackfileWriter_addSection)(packWriter, DAT_1420c8bd8);
    packWriter->hkPackfileWriter::setSectionForClass(hkClassClass, (char*)g_pszPackfileDataSection);
    packWriter->hkPackfileWriter::setSectionForClass(hkClassMemberClass, (char*)g_pszPackfileDataSection);
    packWriter->hkPackfileWriter::setSectionForClass(hkClassEnumClass, (char*)g_pszPackfileDataSection);
    packWriter->hkPackfileWriter::setSectionForClass(hkClassEnumItemClass, (char*)g_pszPackfileDataSection);
    return packWriter;
}
