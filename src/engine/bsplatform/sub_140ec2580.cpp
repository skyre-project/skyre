// name: ReadBSAFolderRecords  // src: GUESS (confidence: medium) (reads a u16 count, then per record a length-prefixed name and u64 size; seeks back to start)
// sub_140ec2580 - read a count-prefixed list of (name, size) records from an archive stream.
#include "types/BSSystemFileStorage.h"
#include "fixed_string_form_externs.h"
#include <intrin.h>
#include "global_names.h"

extern "C" {
unsigned int ReadBTARHeader(void* self, unsigned short* out);
int ReadLengthPrefixedString_2ea70(void* self, void* out, char flag);
void BSString_Assign_9ebc0(void* buf, void* src, int flag);
void BSResource_NormalizePath(const char* s, void* buf, int flag);
void BSScrapArray_Push_c2770(void* self, const char* s);
extern char DAT_141b58020[];
}

namespace {
struct Handle {
    void* p;
    ~Handle() { BSFixedString_Release(this); }  // BSFixedString::Release
};
}

typedef unsigned int (*VFn)(char*, ...);

extern "C" unsigned int sub_140ec2580(BSSystemFileStorage* self /* src: GUESS (medium) */, clib::BSScrapArray<void>* outName /* src: GUESS (medium) */) {  // src: GUESS (confidence: low) (read off the code: outName -> clib::BSScrapArray<void>)
    unsigned int startPos = ((unsigned int (*)(char*))(*(BSSystemFileStorage_vtbl**)self)->GetPosition)((char*)self);  // src: GUESS (medium)
    unsigned short count16 = 0;  // src: GUESS (medium)
    unsigned int status = ReadBTARHeader(self, &count16);  // src: GUESS (medium)
    unsigned int err = status;  // src: GUESS (medium)
    if (status) return status;
    int index = 0;  // src: GUESS (high)
    int count = count16;  // src: GUESS (high)
    if (count16) {
        for (;;) {
            if (err) return err;
            Handle nameHandle;  // src: GUESS (medium)
            unsigned long long sizeBuf[1];  // src: GUESS (medium)
            volatile unsigned long long sizeVal;  // src: GUESS (medium)
            struct {
                char buf[264];
                char* String;
                int len;
            } nameBuf;  // src: GUESS (medium)
            nameHandle.p = 0;
            int readFailed = ReadLengthPrefixedString_2ea70(self, &nameHandle, 1);  // ReadLengthPrefixedString; src: GUESS (medium)
            int errFlag = readFailed != 0 ? 3 : 0;  // src: GUESS (low)
            unsigned long long recSize = 0;  // src: GUESS (medium)
            if (!readFailed) {
                if (((unsigned int (*)(char*, long long, unsigned long long*))(*(BSSystemFileStorage_vtbl**)self)->Read)((char*)self, 8, sizeBuf)) goto LABEL_11;
                recSize = sizeBuf[0];
                sizeVal = sizeBuf[0];
                if (self->swapBytes) {
                    sizeVal = _byteswap_uint64(sizeVal);
                    recSize = sizeVal;
                }
            }
            if (!errFlag && recSize <= 0xFFFFFFFFull) {
                err = 0;
                goto LABEL_12;
            }
        LABEL_11:
            err = 3;
        LABEL_12:
            if (recSize && !err) {
                nameBuf.String = 0;
                nameBuf.len = 0;
                BSString_Assign_9ebc0(nameBuf.buf, nameHandle.p, 0);
                const char* fallbackName = str_Empty_19;  // src: GUESS (medium)
                if (nameBuf.String) fallbackName = nameBuf.String;
                BSResource_NormalizePath(fallbackName, nameBuf.buf, 0);  // BSResource::NormalizePath
                const char* finalName;  // src: GUESS (medium)
                if (!nameBuf.String || (_strlwr_s(nameBuf.String, (unsigned int)(unsigned short)nameBuf.len + 1), (finalName = nameBuf.String) == 0))
                    finalName = str_Empty_19;
                BSScrapArray_Push_c2770(outName, finalName);  // BSScrapArray::Push
                err = ((unsigned int (*)(char*, unsigned int, long long))(*(BSSystemFileStorage_vtbl**)self)->Seek)((char*)self, recSize, 1) != 0 ? 3 : 0;
                nameBuf.String = 0;
            }
            if (++index >= count) {
                if (!err)
                    return self->Seek(startPos, 0) != 0 ? 3 : 0;
                return err;  // src: GUESS (low)
            }
        }
    }
    return self->Seek(startPos, 0) != 0 ? 3 : 0;
}
