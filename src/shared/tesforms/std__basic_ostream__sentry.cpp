// std__basic_ostream__sentry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/std__basic_ostream__sentry.h
#include "types/std__basic_ostream__sentry.h"
#include "global_names.h"  // global names
// sub_1403836a0: ostream sentry-style ctor (store stream, rdbuf sync, tie flush, cache good() at +8)
namespace {
struct Struct_1403836a0_stream;
}
// Opaque_1403836a0_buf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403836a0_buf;
namespace {
}
namespace {
// Struct_1403836a0_stream_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1403836a0_stream::unk00; class not known)
struct Struct_1403836a0_stream_unk00 {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
};
static_assert(sizeof(Struct_1403836a0_stream_unk00) == 0x8, "Struct_1403836a0_stream_unk00 layout");
}
namespace {
// Struct_1403836a0_stream: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403836a0_stream {
    Struct_1403836a0_stream_unk00* baseTable;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403836a0_stream) == 0x8, "Struct_1403836a0_stream layout");
}
extern "C" void* DAT_1417c8580;
extern "C" void* DAT_1417c8630;
extern "C" void* DAT_1417c8638;
extern "C" void* DAT_1417c8650;

// sub_1403836a0  name: std::basic_ostream::sentry::sentry  // src: GUESS (confidence: high) (Stores stream, flushes tie, syncs rdbuf, caches good as sentry ctor)
// sub_1403836a0: ostream sentry-style ctor (store stream, rdbuf sync, tie flush, cache good() at +8)
char* std__basic_ostream__sentry::sentry(void* stream__p) {
    SKD_FN(1403836a0);
    std__basic_ostream__sentry* sentry /* src: GUESS (medium) */ = this;
    Struct_1403836a0_stream* stream /* src: GUESS (medium) */ = (Struct_1403836a0_stream*)stream__p;
    sentry->stream = stream;
    if (((void* (*)(void*))import_rdbuf_basic_ios_DU_char_traits_D_std_std_QEBAPEAV_basic_streambuf_DU_char_traits_D_std_2_XZ)((char*)stream + stream->baseTable->unk04)) {
        char* streamRef = (char*)sentry->stream;  // src: GUESS (medium) stream stored in sentry
        void* tied = ((void* (*)(void*))import_rdbuf_basic_ios_DU_char_traits_D_std_std_QEBAPEAV_basic_streambuf_DU_char_traits_D_std_2_XZ)(streamRef + *(int*)(*(char**)streamRef + 4));  // src: GUESS (medium) tie() of stored stream
        (*(void (**)(void*))(*(char**)tied + 8))(tied);  // flush tied stream
    }
    if (((bool (*)(void*))import_good_ios_base_std_QEBA_NXZ)((char*)stream + stream->baseTable->unk04) && ((void* (*)(void*))import_tie_basic_ios_DU_char_traits_D_std_std_QEBAPEAV_basic_ostream_DU_char_traits_D_std_2_XZ)((char*)stream + stream->baseTable->unk04) && ((void* (*)(void*))import_tie_basic_ios_DU_char_traits_D_std_std_QEBAPEAV_basic_ostream_DU_char_traits_D_std_2_XZ)((char*)stream + stream->baseTable->unk04) != (void*)stream) {
        Opaque_1403836a0_buf* buf = (Opaque_1403836a0_buf*)((void* (*)(void*))import_tie_basic_ios_DU_char_traits_D_std_std_QEBAPEAV_basic_ostream_DU_char_traits_D_std_2_XZ)((char*)stream + stream->baseTable->unk04);  // src: GUESS (medium) rdbuf()
        ((void (*)(void*))import_flush_basic_ostream_DU_char_traits_D_std_std_QEAAAEAV12_XZ)(buf);  // sync rdbuf
    }
    sentry->isGood = ((bool (*)(void*))import_good_ios_base_std_QEBA_NXZ)((char*)stream + stream->baseTable->unk04);  // cache good()
    return (char*)sentry;  // src: GUESS (low)
}
