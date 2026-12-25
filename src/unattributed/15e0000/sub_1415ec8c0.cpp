// name: MemoryStats_FormatSize  // src: GUESS (confidence: medium) (formats byte count into TB/GB/MB/KB/bytes with unit suffix; called by MemoryStats::FormatUsage)
// sub_1415ec8c0 -- human-readable size formatter: picks the largest unit whose scaled value
// exceeds 1.0 (TB > GB > MB > KB, else raw bytes), formats the number into `out` (3 decimals for
// TB/GB/MB, 2 for KB, integer for bytes) and appends the unit suffix (" TB"/" GB"/" MB"/" KB"/
// " bytes") with sub_140114530.

// Opaque_1415ec8c0_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ec8c0_out;
extern "C" void FormatFloatWithCommas(void* out, float value, int decimals);  // 1415ecc20
extern "C" void FormatUIntWithThousandsSeparators(void* out, unsigned bytes);  // 1415ec990
extern "C" void std_string_append_14530(void* out, const char* s, unsigned long long n);  // 140114530

extern "C" void sub_1415ec8c0(Opaque_1415ec8c0_out* out /* src: GUESS (medium) */, float kb /* src: GUESS (high) */, float mb /* src: GUESS (high) */, float gb /* src: GUESS (high) */, float tb /* src: GUESS (high) */, unsigned bytes /* src: GUESS (high) */) {
    unsigned long long n;  // src: GUESS (medium) (length of the unit suffix passed to sub_140114530)
    const char* suffix;  // src: GUESS (high) (unit string literal)
    if (tb > 1.0f) {
        n = 3;
        FormatFloatWithCommas(out, tb, 3);
        suffix = " TB";
    } else if (gb > 1.0f) {
        n = 3;
        FormatFloatWithCommas(out, gb, 3);
        suffix = " GB";
    } else if (mb > 1.0f) {
        n = 3;
        FormatFloatWithCommas(out, mb, 3);
        suffix = " MB";
    } else if (kb > 1.0f) {
        FormatFloatWithCommas(out, kb, 2);
        suffix = " KB";
        n = 3;
    } else {
        FormatUIntWithThousandsSeparators(out, bytes);
        suffix = " bytes";
        n = 6;
    }
    std_string_append_14530(out, suffix, n);
}
