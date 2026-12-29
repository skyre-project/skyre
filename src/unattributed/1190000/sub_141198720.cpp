// name: png_read_png  // src: LIBPNG (between matched neighbours of the same object 0.730, 3 matched callees agree; declared png_read_png)
// sub_141198720: png_read_update_info-style row-transform setup driven by flag bits in a3.
#include "types/Struct_141198720.h"
#include "types/PngInfo.h"
struct PngReadContext;

// Opaque_141198720_row_pointers: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141198720_row_pointers;

// Opaque_141198720_v10_slot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141198720_v10_slot;

extern "C" void png_free_data(char* mgr, PngInfo* obj, unsigned mask, int idx);  // 141196d20
extern "C" void png_read_end(long long p1, unsigned long long p2);  // 141197bf0
extern "C" void png_read_image(char* self, void** list);  // 141197e80
extern "C" void png_read_info(long long p1, unsigned long long p2);  // 141197f10
extern "C" void sub_1411a0e50(char* a);
extern "C" void sub_1411a1050(char* a);
extern "C" void sub_1411a1060(char* a);
extern "C" void png_error(PngReadContext* obj, const char* s);  // 1411a14b0
extern "C" unsigned int sub_1411a2100(char* a, char* b);
extern "C" unsigned int sub_1411a2140(char* a, char* b, char* c);
extern "C" unsigned int png_get_valid(char* a, char* b, char* c);  // 1411a2360
extern "C" void* png_malloc(PngReadContext* ctx, unsigned int size);  // 1411a6f40
extern "C" void sub_1411a7690(char* a);
extern "C" void sub_1411a7730(char* a);
extern "C" void sub_1411a7740(char* a);
extern "C" void sub_1411a7770(char* a);
extern "C" void sub_1411a7790(char* a, char* b);
extern "C" void sub_1411a77b0(char* a);
extern "C" void sub_1411a77d0(char* a);
extern "C" void png_read_start_row(long long param_1);  // 1411ab750
extern "C" int png_warning_a16f0(PngReadContext* a, const char* s);  // 1411a16f0
extern "C" void png_read_transform_info(char* a, PngInfo* b);  // 1411a01a0

// sub_1411a2360  name: png_get_valid  // src: COMMUNITY (CrashLogger; the code agrees: returns info valid mask and given flag, used by png_read_png)
// sub_1411a2360  name: png_get_valid  // src: COMMUNITY (CrashLogger; the code agrees: returns info valid mask and given flag, used by png_read_png)
extern "C" void sub_141198720(Struct_141198720* png_ptr /* src: GUESS (medium) */, PngInfo* info_ptr /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (medium) */) {
    Opaque_141198720_v10_slot* v10_slot;
    unsigned long long trans_arg;  // src: GUESS (low)
    if (png_ptr) {
        if ((flags & 0x400) != 0)
            sub_1411a7730((char*)png_ptr);
        png_read_info((long long)png_ptr, (unsigned long long)info_ptr);
        if (info_ptr->height > 0x1FFFFFFFu)
            png_error((PngReadContext*)png_ptr, "Image is too high to process with png_read_png()");
        if ((flags & 1) != 0)
            sub_1411a1050((char*)png_ptr);
        if ((flags & 2) != 0)
            sub_1411a1060((char*)png_ptr);
        if ((flags & 8) != 0)
            sub_1411a7770((char*)png_ptr);
        if ((flags & 0x10) != 0 && (png_ptr->unk257 < 8u || png_ptr->unk256 == 3 || png_get_valid((char*)png_ptr, (char*)info_ptr, (char*)0x10))) {
            sub_1411a0e50((char*)png_ptr);
        }
        if ((flags & 0x20) != 0)
            sub_1411a7740((char*)png_ptr);
        if ((flags & 0x40) != 0 && png_get_valid((char*)png_ptr, (char*)info_ptr, (char*)2)) {
            sub_1411a2140((char*)png_ptr, (char*)info_ptr, (char*)&trans_arg);
            sub_1411a7790((char*)png_ptr, (char*)trans_arg);
        }
        if ((flags & 0x80u) != 0)
            sub_1411a7690((char*)png_ptr);
        if ((flags & 0x100) != 0)
            sub_1411a77d0((char*)png_ptr);
        if ((flags & 0x200) != 0)
            sub_1411a77b0((char*)png_ptr);
        if ((png_ptr->unk150 & 0x40) != 0)
            png_warning_a16f0((PngReadContext*)png_ptr, "Ignoring extra png_read_update_info() call; row buffer not reallocated");
        else
            png_read_start_row((long long)png_ptr);
        png_read_transform_info((char*)png_ptr, info_ptr);
        png_free_data((char*)png_ptr, info_ptr, 0x40, 0);
        if (info_ptr->rowPointers == nullptr) {
            Opaque_141198720_row_pointers* row_pointers;  // src: GUESS (medium)
            row_pointers = (Opaque_141198720_row_pointers*)png_malloc((PngReadContext*)png_ptr, 8u * info_ptr->height);
            info_ptr->freeMe |= 0x40u;
            int row_index = 0;  // src: GUESS (medium)
            info_ptr->rowPointers = row_pointers;
            if ((int)info_ptr->height > 0) {
                long long offset = 0;  // src: GUESS (medium)
                do {
                    unsigned int row_bytes = sub_1411a2100((char*)png_ptr, (char*)info_ptr);  // src: GUESS (medium)
                    offset += 8;
                    ++row_index;
                    *(void**)(offset + (char*)info_ptr->rowPointers - 8) = png_malloc((PngReadContext*)png_ptr, row_bytes);
                } while (row_index < (int)info_ptr->height);
            }
        }
        png_read_image((char*)png_ptr, (void**)info_ptr->rowPointers);
        info_ptr->valid |= 0x8000u;
        png_read_end((long long)png_ptr, (unsigned long long)info_ptr);
    }
}
