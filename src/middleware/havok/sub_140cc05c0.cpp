// name: hkIArchive::readArrayGeneric  // src: HAVOK_SDK (called from a matched function 0.731; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkIArchive::readArrayGeneric(void *,int,int))
// sub_140cc05c0: read count*size bytes via the stream vtable (+0x20), then byte-swap each
// 2/4/8-byte element when the endian-swap flag (+0x18) is set.
#include "types/hkStreamReader.h"
#include "types/hkIArchive.h"
extern "C" void sub_140cc05c0(hkIArchive* self, unsigned char* p, int size, unsigned count) {
    hkStreamReader* obj = self->streamReader;
    ((long long (*)(void*, unsigned char*, unsigned))(*(hkStreamReader_vtbl**)obj)->read)(obj, p, count * (unsigned)size);
    if (self->byteSwap) {
        switch (size) {
        case 2:
            for (int i = 0; i < (int)count; i++, p += 2) {
                unsigned char t = p[0];
                p[0] = p[1];
                p[1] = t;
            }
            break;
        case 4:
            for (int i = 0; i < (int)count; i++, p += 4) {
                unsigned char t = p[0];
                p[0] = p[3];
                p[3] = t;
                t = p[1];
                p[1] = p[2];
                p[2] = t;
            }
            break;
        case 8:
            for (int i = 0; i < (int)count; i++, p += 8) {
                unsigned char t = p[0];
                p[0] = p[7];
                p[7] = t;
                t = p[1];
                p[1] = p[6];
                p[6] = t;
                t = p[2];
                p[2] = p[5];
                p[5] = t;
                t = p[3];
                p[3] = p[4];
                p[4] = t;
            }
            break;
        }
    }
}
