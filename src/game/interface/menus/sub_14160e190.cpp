// name: MarkupParser_FeedText  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// sub_14160e190 -- feed a text chunk to the markup parser: non-empty text is wrapped in a
// std::string, tokenised (sub_14160ddd0) and, unless the parser hit state 6, emitted
// (sub_14160c020); an empty chunk instead appends a one-character spacer text widget
// (0xe8 bytes, unit rect) to the element vector (+0x28). Always ends by flushing the
// current line (sub_14160b6e0).
#include "types/UI_Text.h"
#include <string.h>
#include "mem_tag_list_push_front.h"
#include "global_names.h"  // global names
namespace {
struct Rect {
    float x, y, w, h;
};
struct Str {
    char buf[16];
    unsigned long long size;
    unsigned long long cap;
    __forceinline Str(const char* s /* src: GUESS (high) */, unsigned long long n /* src: GUESS (high) */);
    Str(const Str& o /* src: GUESS (high) */) { *this = o; }
    __forceinline ~Str();
};
}
extern "C" {
void std_string_assign_0d1b0(void*, const char*, unsigned long long);
void operator_delete_sized(void*, unsigned long long);
void UI_MarkdownText_ClassifyLine(void*, Str*);
void MarkupParser_ParseEmphasisSpans(void*, Str*);
void* UI_Text_ctor_f4e80(void*, void*, Str, void*, Rect);
void std_vector_void_Emplace_reallocate_3c130(void*, void*, void*);
void UI_MarkdownText_SetLineFontSize(void*, int);
extern char DAT_141b584c4[];
}

namespace {
__forceinline Str::Str(const char* s /* src: GUESS (high) */, unsigned long long n /* src: GUESS (high) */) {
    size = 0;
    cap = 15;
    buf[0] = 0;
    std_string_assign_0d1b0(this, s, n);
}
__forceinline Str::~Str() {
    if (cap >= 16) {
        unsigned long long n = cap + 1;  // src: GUESS (medium)
        char* block = *(char**)buf;  // src: GUESS (medium)
        char* raw = block;  // src: GUESS (medium)
        if (n >= 0x1000) {
            n += 0x27;
            raw = ((char**)block)[-1];
            if ((unsigned long long)(block - raw - 8) > 0x1f) _invalid_parameter_noinfo_noreturn();
        }
        operator_delete_sized(raw, n);
    }
}
struct Vec {
    void** first;
    void** last;
    void** end;
};
struct Parser {
    int state;
    char pad[0x24];
    Vec elems;  // +0x28
    char pad40[0x10];
    int line;  // +0x50
};
}

extern "C" void sub_14160e190(Parser* self, const char* text /* src: GUESS (high) */) {
    if (strlen(text)) {
        Str s(text, strlen(text));  // src: GUESS (medium)
        UI_MarkdownText_ClassifyLine(self, &s);
        if (self->state != 6) MarkupParser_ParseEmphasisSpans(self, &s);
    } else {
        self->state = 1;
        UI_Text* p = (UI_Text*)mmAlloc(0xe8);  // src: GUESS (medium)
        void* w = nullptr;  // src: GUESS (medium)
        if (p) {
            Rect r = {0.0f, 0.0f, 1.0f, 1.0f};  // src: GUESS (medium)
            w = UI_Text_ctor_f4e80(p, nullptr, Str(str_Space_4, 1), nullptr, r);
        }
        Vec* v = &self->elems;  // src: GUESS (medium)
        if (v->end == v->last) {
            std_vector_void_Emplace_reallocate_3c130(v, v->last, &w);
        } else {
            *v->last = w;
            ++v->last;
        }
    }
    UI_MarkdownText_SetLineFontSize(self, self->line);
}
