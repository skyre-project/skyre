// basic_filebuf: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/basic_filebuf.h
#include "public_slots.h"
#include "types/Struct_140a75350.h"
#include "types/basic_filebuf.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_140a74f70_loc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a74f70_loc;

// Opaque_140a74d40_Base: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a74d40_Base;

// Opaque_140a74d40_Count: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a74d40_Count;

// Opaque_140a74d40_Pointer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a74d40_Pointer;

// Opaque_140a74f70_facet: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a74f70_facet;

// Opaque_140a75970_put: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a75970_put;
extern "C" void std_basic_filebuf_char_dtor(void*);  // 140a74560
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* DAT_1417c8730;
extern "C" void* DAT_1417c90a0;
extern "C" char DAT_1417c8770[];
// MSVCP140.dll ?_Init@?$basic_streambuf@DU?$char_traits@D@std@@@std@@IEAAXXZ
typedef void (*sub_10000000000000159_fn)(void*);
#define sub_10000000000000159 ((sub_10000000000000159_fn) * (void**)import_Init_basic_streambuf_DU_char_traits_D_std_std_IEAAXXZ)
extern "C" char DAT_1417c9020[];
// api-ms-win-crt-stdio-l1-1-0.dll _get_stream_buffer_pointers
typedef void (*sub_100000000000001cf_fn)(void*, void*, void*, void*);
#define sub_100000000000001cf ((sub_100000000000001cf_fn) * (void**)import_get_stream_buffer_pointers)
extern "C" long long DAT_14325a7e0;
extern "C" void* std_use_facet_std_codecvt_char_char_int(void* a);  // 140a740a0
extern "C" char DAT_1417c8718[];
// MSVCP140.dll ?always_noconv@codecvt_base@std@@QEBA_NXZ
typedef char (*sub_1000000000000014e_fn)(void* a);
#define sub_1000000000000014e ((sub_1000000000000014e_fn) * (void**)import_always_noconv_codecvt_base_std_QEBA_NXZ)
extern "C" __declspec(dllimport) char streambuf_Init(void* a);
namespace {
// Struct_140a75350_seek_args: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a75350_seek_args {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_140a75350_seek_args) == 0x18, "Struct_140a75350_seek_args layout");
}
extern "C" void std_basic_filebuf_char_std_char_traits_char_Reset_back(basic_filebuf* self);  // 140a74e00
extern "C" __declspec(dllimport) int fsetpos(void* stream, const void* pos);
extern "C" __declspec(dllimport) int setvbuf(void* stream, char* buf, int mode, size_t size);
extern "C" __declspec(dllimport) long long sub_1417c8768(void*);
extern "C" __declspec(dllimport) char* sub_1417c85e0(void*);
extern "C" __declspec(dllimport) void sub_1417c8760(void*, int);
extern "C" __declspec(dllimport) unsigned long long sub_1417c90a0(const void*, size_t, size_t, void*);
extern "C" __declspec(dllimport) long long sub_1417c86b8(void*, const char*, long long);
extern "C" void* crt_memcpy(void*, const void*, size_t);  // 1415a97ec
// Opaque_140a75890_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a75890_src;
extern "C" char DAT_1417c8758[];
// MSVCP140.dll ?_Gnavail@?$basic_streambuf@DU?$char_traits@D@std@@@std@@IEBA_JXZ
typedef long long (*sub_10000000000000156_fn)(void*);
#define sub_10000000000000156 ((sub_10000000000000156_fn) * (void**)import_Gnavail_basic_streambuf_DU_char_traits_D_std_std_IEBA_JXZ)
extern "C" char DAT_1417c85d8[];
// MSVCP140.dll ?gptr@?$basic_streambuf@DU?$char_traits@D@std@@@std@@IEBAPEADXZ
typedef char* (*sub_10000000000000126_fn)(void*);
#define sub_10000000000000126 ((sub_10000000000000126_fn) * (void**)import_gptr_basic_streambuf_DU_char_traits_D_std_std_IEBAPEADXZ)
extern "C" char DAT_1417c85f0[];
// MSVCP140.dll ?gbump@?$basic_streambuf@DU?$char_traits@D@std@@@std@@IEAAXH@Z
typedef void (*sub_10000000000000129_fn)(void*, int);
#define sub_10000000000000129 ((sub_10000000000000129_fn) * (void**)import_gbump_basic_streambuf_DU_char_traits_D_std_std_IEAAXH_Z)
extern "C" char DAT_1417c9088[];
// api-ms-win-crt-stdio-l1-1-0.dll fread
typedef size_t (*sub_100000000000001dc_fn)(void*, size_t, size_t, void*);
#define sub_100000000000001dc ((sub_100000000000001dc_fn) * (void**)import_fread)
extern "C" __declspec(dllimport) long long sub_1417c86b0_xsgetn(void*, void*, long long);

// sub_140a74970  name: basic_filebuf::~basic_filebuf  // src: GUESS (confidence: medium) (calls a destructor helper, then frees 0x98 bytes when flags bit 0 is set)
// Calls sub_140a74560(this); if (flags & 1) sub_1415a743c(this, 0x98); returns this.
basic_filebuf* basic_filebuf::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a74970);
    std_basic_filebuf_char_dtor(this);  // src: GUESS (low)
    // bit 0 requests the 0x98-byte delete path
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x98u);
    return this;  // src: GUESS (low)
}

// sub_140a74c80  name: basic_filebuf::_Endwrite  // src: GUESS (confidence: medium) (calls codecvt unshift, fwrites converted bytes to FILE* at +0x80, returns success flag)
// sub_140a74c80: flush codecvt unshift state to FILE* at this+0x80; returns 1 on success.
char basic_filebuf::_Endwrite() {
    SKD_FN(140a74c80);
    char Buffer[32];  // src: GUESS (medium) (converted output bytes)
    char scratch[8];  // src: GUESS (low) (unused output buffer for codecvt)
    char* writeEnd;  // src: GUESS (medium) (end of converted output)
    if (this->codecvtFacet == 0 || (char)this->needsUnshift == 0)
        return 1;
    if (((int (*)(void*, unsigned int))(*(StdStreambuf_vtbl**)this)->overflow)(this, 0xFFFFFFFFu) == -1)  // class: GUESS (confidence: medium) (read, not recorded)
        return 0;
    int status = ((int (*)(void*, void*, char*, char*, char**))import_unshift_codecvt_DDU_Mbstatet_std_QEBAHAEAU_Mbstatet_PEAD1AEAPEAD_Z)(  // src: GUESS (low) (codecvt unshift result code)
        this->codecvtFacet, &this->conversionState, Buffer, scratch, &writeEnd);
    if (status == 0)
        this->needsUnshift = 0;
    else if (status != 1)  // src: GUESS (low)
        return status == 3;  // src: GUESS (low)
    if (writeEnd != Buffer) {
        long long count = writeEnd - Buffer;  // src: GUESS (medium) (converted byte count)
        if ((size_t)count != ((size_t (*)(void*, size_t, size_t, void*))import_fwrite)(
                                 Buffer, 1, count, this->unk80))
            return 0;
    }
    return (char)this->needsUnshift == 0;  // src: GUESS (low)
}

// sub_140a74d40  name: basic_filebuf::basic_filebuf  // src: GUESS (confidence: medium) (Calls streambuf _Init and CRT buffer-pointer query, stores FILE*, called from basic_ifstream ctor)
// sub_140a74d40: std streambuf-over-FILE ctor (clears flags, _Init, optional _get_stream_buffer_pointers, stores stream).
long long basic_filebuf::Construct(void* file /* src: GUESS (medium) */, int mode /* src: GUESS (medium) */) {
    SKD_FN(140a74d40);
    this->needsUnshift = 0;
    this->unk7C = (mode == 1);  // src: GUESS (low) flag set when mode is 1
    sub_10000000000000159(this);
    if (file) {
        Opaque_140a74d40_Base* Base = 0;  // src: GUESS (medium) buffer base returned by the CRT
        Opaque_140a74d40_Pointer* Pointer = 0;  // src: GUESS (medium) current buffer pointer returned by the CRT
        Opaque_140a74d40_Count* Count = 0;  // src: GUESS (medium) buffer count returned by the CRT
        sub_100000000000001cf(file, &Base, &Pointer, &Count);
        this->getFirstPointer = Base;
        this->putFirstPointer = Base;
        this->getNextPointer = Pointer;
        this->putNextPointer = Pointer;
        this->getCountPointer = Count;
        this->putCountPointer = Count;
    }
    this->unk80 = file;
    long long r = g_std_basic_ifstream_char_ctor_qword;  // src: GUESS (low) value returned to the caller
    *(long long*)&this->conversionState = r;
    this->codecvtFacet = 0;
    return r;
}

// sub_140a74f70  name: std::basic_filebuf<char,std::char_traits<char> >::imbue  // src: FO4_PDB (std::basic_filebuf<char,std::char_traits<char> >::imbue, vtable sim 1.00)
// sub_140a74f70: store codecvt pointer at this+0x68 unless always_noconv; else streambuf::_Init(this).
char basic_filebuf::imbue(Opaque_140a74f70_loc* loc /* src: GUESS (medium) */) {
    SKD_FN(140a74f70);
    Opaque_140a74f70_facet* facet = (Opaque_140a74f70_facet*)std_use_facet_std_codecvt_char_char_int(loc);  // src: GUESS (medium) codecvt facet fetched from locale
    char always_noconv = sub_1000000000000014e(facet);  // src: GUESS (high) result is the always_noconv flag
    if (always_noconv) {
        // no converter needed: clear the slot and report noconv
        // +0x68 is not a member of the shared basic_filebuf prefix, so it stays a raw offset
        this->codecvtFacet = 0;
        return always_noconv;  // src: GUESS (low)
    }
    this->codecvtFacet = facet;
    return streambuf_Init(this);
}

// sub_140a75350  name: std::basic_filebuf<char,std::char_traits<char> >::seekpos  // src: FO4_PDB (std::basic_filebuf<char,std::char_traits<char> >::seekpos, vtable sim 0.65)
// sub_140a75350: fsetpos-based seek; writes {pos, 0, result} to a2, returns a2.
unsigned long long* basic_filebuf::seekpos(Struct_140a75350* out__p, void* seek_args__p) {
    SKD_FN(140a75350);
    Struct_140a75350* out /* src: GUESS (medium) */ = out__p;
    Struct_140a75350_seek_args* seek_args /* src: GUESS (medium) */ = (Struct_140a75350_seek_args*)seek_args__p;
    unsigned long long position = seek_args->unk00 + seek_args->unk08;  // src: GUESS (medium)
    unsigned long long result_value;  // src: GUESS (medium)
    // Failure path (no stream, endwrite fails, or fsetpos fails) reports -1 as the position.
    if (this->unk80 == nullptr || !this->_Endwrite() ||
        fsetpos(this->unk80, &position)) {
        out->unk00 = 0xFFFFFFFFFFFFFFFFULL;
        result_value = 0;
    } else {
        *(unsigned long long*)&this->conversionState = seek_args->unk10;
        std_basic_filebuf_char_std_char_traits_char_Reset_back(this);
        result_value = *(unsigned long long*)&this->conversionState;
        out->unk00 = position;
    }
    out->unk08 = 0;
    out->unk10 = result_value;
    return (unsigned long long*)out;  // src: GUESS (low)
}

// sub_140a753f0  name: std::basic_filebuf<char,std::char_traits<char> >::setbuf  // src: FO4_PDB (std::basic_filebuf<char,std::char_traits<char> >::setbuf, vtable sim 0.72)
// sub_140a753f0: if this->FILE* is set, setvbuf(FILE*, buf, mode, size); on success call sub_140a74d40(this, FILE*, 1) and return this, else 0.
basic_filebuf* basic_filebuf::setbuf(char* buf /* src: GUESS (medium) */, size_t size /* src: GUESS (medium) */) {
    SKD_FN(140a753f0);
    void* stream = this->unk80;  // src: GUESS (medium) FILE* stored at offset 0x80 (not in header, kept as offset)
    if (!stream)
        return nullptr;
    int mode = (buf || size) ? 0 : 4;  // src: GUESS (low) 4 = _IONBF when no buffer given
    int result = setvbuf(stream, buf, mode, size);  // src: GUESS (medium)
    if (result)
        return nullptr;
    this->Construct(this->unk80, result + 1);
    return this;
}

// sub_140a75970  name: basic_filebuf::xsputn  // src: GUESS (confidence: high) (copies into the put area, bumps the put pointer, then fwrites the tail to the FILE handle at +0x80)
// sub_140a75970: std::streambuf::xsputn-style buffered write (pptr/pbump copy, then fwrite tail)
long long basic_filebuf::xsputn(char* data /* src: GUESS (medium) */, ptrdiff_t count /* src: GUESS (medium) */) {
    SKD_FN(140a75970);
    long long remaining = count;  // src: GUESS (medium)
    // non-zero field at +0x68 means a custom write path handles everything
    if (this->codecvtFacet)
        return sub_1417c86b8(this, data, count);
    long long avail = sub_1417c8768(this);  // src: GUESS (medium)
    long long chunk = avail;  // src: GUESS (medium)
    if (remaining > 0) {
        if (avail > 0) {
            if (remaining < avail)
                chunk = remaining;
            // copy into the put area first, then advance the buffer position
            Opaque_140a75970_put* put = (Opaque_140a75970_put*)sub_1417c85e0(this);  // src: GUESS (medium)
            crt_memcpy(put, data, chunk);
            data += chunk;
            remaining -= chunk;
            sub_1417c8760(this, chunk);
        }
        if (remaining > 0) {
            // tail goes to the underlying file handle at +0x80, if one is set
            void* file = this->unk80;  // src: GUESS (medium)
            if (file)
                remaining -= (long long)sub_1417c90a0(data, 1, remaining, file);
        }
    }
    return count - remaining;
}

// sub_140a75890  name: basic_filebuf::xsgetn  // src: GUESS (confidence: high) (Overrides streambuf xsgetn: copies from get area via gptr/gbump, then falls back to fread on FILE* a)
// sub_140a75890: streambuf xsgetn-style read (get-area copy, then fread fallback from FILE* at +0x80)
long long basic_filebuf::xsgetn(char* dst /* src: GUESS (medium) */, ptrdiff_t count /* src: GUESS (medium) */) {
    SKD_FN(140a75890);
    long long remaining = count;  // src: GUESS (medium)
    // Non-null field at +0x68 means a derived stream handles the read itself
    if (this->codecvtFacet)
        return sub_1417c86b0_xsgetn(this, dst, count);
    long long avail = sub_10000000000000156(this);  // src: GUESS (medium)
    long long chunk = avail;  // src: GUESS (medium)
    if (remaining > 0) {
        if (avail > 0) {
            // Copy from the get area first, limited to the request size
            if (remaining < avail)
                chunk = remaining;
            const Opaque_140a75890_src* src = (Opaque_140a75890_src*)(sub_10000000000000126(this));  // src: GUESS (medium)
            ((void* (*)(void*, const void*, unsigned long long))crt_memcpy)(dst, src, chunk);
            dst += chunk;
            remaining -= chunk;
            sub_10000000000000129(this, chunk);
        }
        // Remainder comes from the FILE* at +0x80 via fread
        if (remaining > 0) {
            if (this->unk80) {
                ((char* (*)(basic_filebuf*))std_basic_filebuf_char_std_char_traits_char_Reset_back)(this);
                remaining -= (long long)sub_100000000000001dc(dst, 1, remaining, this->unk80);
            }
        }
    }
    return count - remaining;
}
