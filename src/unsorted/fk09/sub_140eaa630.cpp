// name: GFILEFile::CopyFromStream  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.777; declared int GFILEFile::CopyFromStream(GFile *,int))
// sub_140eaa630: copies up to a3 bytes from stream a2 (vfunc +0x50 Read) to stream a1 (vfunc +0x48 Write) via a 16 KB stack buffer.
#include <stdint.h>

extern "C" int sub_140eaa630(void* dst, void* src, int count) {
    int total = 0;
    int remaining = count;
    char buf[0x4000];

    if (count) {
        do {
            int chunk = remaining;
            if (remaining > 0x4000)
                chunk = 0x4000;
            int readBytes = (*(int (**)(void*, char*, int))(*(char**)src + 0x50))(src, buf, chunk);
            int written = 0;
            if (readBytes > 0)
                written = (*(int (**)(void*, char*, int))(*(char**)dst + 0x48))(dst, buf, readBytes);
            total += written;
            remaining -= written;
            if (written < chunk)
                break;
        } while (remaining);
    }
    return total;
}
