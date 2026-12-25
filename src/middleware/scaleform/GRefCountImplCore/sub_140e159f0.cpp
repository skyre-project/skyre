// name: GBufferedFile::CopyFromStream  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.777; declared int GBufferedFile::CopyFromStream(GFile *,int))
// sub_140e159f0: stream copy via 16KB stack buffer
#include "types/GFile.h"
#include "types/GBufferedFile.h"
#include <stdint.h>

extern "C" int sub_140e159f0(GBufferedFile* dst, GFile* src, int count) {
    int total = 0;
    int rem = count;
    char buf[0x4000];
    if (!count)
        return 0;
    do {
        int chunk = rem;
        if (rem > 0x4000)
            chunk = 0x4000;
        int nread = (*(int (**)(void*, char*, int))(*(char**)src + 0x50))(src, buf, chunk);
        int nwritten = 0;
        if (nread > 0)
            nwritten = ((int (*)(GBufferedFile*, char*, int))dst->vtbl->vf9)(dst, buf, nread);
        total += nwritten;
        rem -= nwritten;
        if (nwritten < chunk)
            break;
    } while (rem != 0);
    return total;
}
