// name: BSSystemFile::DoOpen  // src: FO4_PDB (order: between 140ec0280 and 140ec0590; position, no other candidate close, 2 direct neighbours paired; FO4 size 357, here 365)
// sub_140ec0410 -- file handle open: map the access mode (0=read,1=read/write,2=write) and open disposition
// (0/1=open-existing, 2=create-always..., 3=truncate, 4=create-new) to CreateFileA flags (adds the overlapped/
// no-buffering flag bits from the sign of the file object's flags word), store the handle at +8; on failure for
// disposition 1 retry with CREATE_ALWAYS, else translate GetLastError. For disposition 1 on success seek to EOF.
#include "types/Struct_14060a920.h"
#include "types/Struct_140ec01e0.h"
#include "ref_counted_inc_dec_release.h"
#include "skd_ints.h"

namespace {
// Struct_140ec0410_file: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ec0410_file {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140ec0410_file) == 0x10, "Struct_140ec0410_file layout");
}
extern "C" __declspec(dllimport) void* __stdcall CreateFileA(const char*, unsigned long, unsigned long, void*, unsigned long, unsigned long, void*);
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError(void);
extern "C" __declspec(dllimport) int __stdcall SetFilePointerEx(void*, long long, long long*, unsigned long);
extern "C" long long BSTranslateFileError(int code);  // 140ec4de0

extern "C" int sub_140ec0410(Struct_140ec01e0* file /* src: GUESS (medium) */, const Struct_14060a920* path /* src: GUESS (medium) */, int access /* src: GUESS (medium) */, int disposition /* src: GUESS (medium) */) {
    int flags = file->openFlags;  // src: GUESS (medium)
    unsigned long access_flags = 0;  // src: GUESS (medium)
    unsigned long create_disp = 0;  // src: GUESS (medium)
    switch (access) {
    case 0: access_flags = 0x80000000; break;
    case 1: access_flags = 0xc0000000; break;
    case 2: access_flags = 0x40000000; break;
    }
    switch (disposition) {
    case 0:
    case 1: create_disp = 3; break;
    case 2: create_disp = 2; break;
    case 3: create_disp = 5; break;
    case 4: create_disp = 1; break;
    }
    // sign bit of the flags word selects the extra attribute bits
    void* handle = CreateFileA((const char*)path, access_flags, 1, 0, create_disp, ((flags >> 31) & 0x60000000u) + 0x8000000, 0);  // src: GUESS (medium)
    file->fileHandle = handle;
    int result;  // src: GUESS (medium)
    if (handle == (void*)-1 &&
        (disposition != 1 ||
         (handle = CreateFileA((const char*)path, access_flags, 1, 0, 2, ((flags >> 31) & 0x60000000u) + 0x8000000, 0),
          file->fileHandle = handle,
          handle == (void*)-1))) {
        unsigned long err = GetLastError();  // src: GUESS (medium)
        result = BSTranslateFileError(err);  // src: GUESS (low)
        if (result) return result;
    } else {
        result = 0;
    }
    if (disposition == 1 && flags >= 0) {
        result = 7;
        if ((int)file->openFlags >= 0) {
            void* cur_handle = file->fileHandle;  // src: GUESS (medium)
            s64 new_pos = 0;  // src: GUESS (medium)
            if (SetFilePointerEx(cur_handle, 0, &new_pos, 2)) {
                return 0;
            } else {
                unsigned long err = GetLastError();  // src: GUESS (low)
                return BSTranslateFileError(err);  // src: GUESS (low)
            }
        }
    }
    return result;
}
