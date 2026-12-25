// name: ConvertTransform34_ColumnMajor  // src: GUESS (confidence: low) (gathers 3x4 floats into rows, transposes, calls helper, scatters back; caller is Explosion::InitHavo)
// sub_1407ea080: gather 12 floats into three 4-lane rows, call sub_140aa4160 on them, scatter back.
#include <intrin.h>

extern "C" void hkRotation_renormalize(void* p);  // 140aa4160

extern "C" void sub_1407ea080(float* matrix /* src: GUESS (medium) */) {
    __m128 rows[3];  // src: GUESS (medium) 3 packed rows gathered from the 12 floats
    rows[0] = _mm_unpacklo_ps(_mm_unpacklo_ps(_mm_load_ss(matrix + 0), _mm_load_ss(matrix + 2)),
                              _mm_unpacklo_ps(_mm_load_ss(matrix + 1), _mm_load_ss(matrix + 3)));
    rows[1] = _mm_unpacklo_ps(_mm_unpacklo_ps(_mm_load_ss(matrix + 4), _mm_load_ss(matrix + 6)),
                              _mm_unpacklo_ps(_mm_load_ss(matrix + 5), _mm_load_ss(matrix + 7)));
    rows[2] = _mm_unpacklo_ps(_mm_unpacklo_ps(_mm_load_ss(matrix + 8), _mm_load_ss(matrix + 10)),
                              _mm_unpacklo_ps(_mm_load_ss(matrix + 9), _mm_load_ss(matrix + 11)));
    hkRotation_renormalize(&rows[0]);
    __m128 row0Lead = rows[0];  // src: GUESS (medium) copy used for lane 0 and lane 2/3 stores
    __m128 row1 = rows[1];  // src: GUESS (medium) copy of second row
    __m128 row0Copy = rows[0];  // src: GUESS (medium) second copy of first row for lane shuffles
    _mm_store_ss(matrix + 0, row0Lead);
    _mm_store_ss(matrix + 1, _mm_shuffle_ps(row0Copy, row0Copy, 0x55));
    _mm_store_ss(matrix + 2, _mm_shuffle_ps(row0Copy, row0Lead, 0xAA));
    _mm_store_ss(matrix + 3, _mm_shuffle_ps(row0Lead, row0Lead, 0xFF));
    __m128 row2 = rows[2];  // src: GUESS (medium) copy of third row
    _mm_store_ss(matrix + 5, _mm_shuffle_ps(row1, row1, 0x55));
    _mm_store_ss(matrix + 6, _mm_shuffle_ps(row1, row1, 0xAA));
    _mm_store_ss(matrix + 4, row1);
    _mm_store_ss(matrix + 7, _mm_shuffle_ps(row1, row1, 0xFF));
    _mm_store_ss(matrix + 8, row2);
    _mm_store_ss(matrix + 11, _mm_shuffle_ps(row2, row2, 0xFF));
    _mm_store_ss(matrix + 9, _mm_shuffle_ps(row2, row2, 0x55));
    _mm_store_ss(matrix + 10, _mm_shuffle_ps(row2, row2, 0xAA));
}
