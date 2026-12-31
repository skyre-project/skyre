// name: png_set_write_fn  // src: LIBPNG (between matched neighbours of the same object 0.636; declared png_set_write_fn)
// sub_1411a17d0: set png io pointer/read/flush callbacks; reset read slot with warning if write slot set
#include "types/png_struct.h"
#include "global_names.h"
extern "C" void png_warning_a16f0(void* p, const char* msg);  // 1411a16f0
extern "C" void png_default_write_data(char* obj, const void* buf, unsigned long long n);  // 1411a1770
extern "C" void sub_1411a1750(char* a);
extern "C" char DAT_141ab8d78[];
extern "C" char DAT_141ab8db0[];

extern "C" void sub_1411a17d0(void* readContext /* src: GUESS (medium) */, void* ioState /* src: GUESS (medium) */, void* writeDataFn /* src: GUESS (medium) */, void* outputFlushFn /* src: GUESS (medium) */) {
    if (!readContext)
        return;
    png_struct* p = (png_struct*)readContext;
    p->io_ptr = ioState;
    void* rw = (void*)png_default_write_data;
    if (writeDataFn)
        rw = writeDataFn;
    p->write_data_fn = rw;
    void* fl = (void*)sub_1411a1750;
    if (outputFlushFn)
        fl = outputFlushFn;
    bool zf = (p->read_data_fn) == 0;
    p->output_flush_fn = fl;
    if (!zf) {
        p->read_data_fn = 0;
        png_warning_a16f0(readContext, str_AttemptedToSetBothReadDataFnAndWriteData);
        png_warning_a16f0(readContext, str_theSameStructureResettingReadDataFnTo);
    }
}
