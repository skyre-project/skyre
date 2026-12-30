// UI_MarkdownText: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_MarkdownText.h
#include "types/UI_MarkdownText.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14160e9b0_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14160e9b0_vftable {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14160e9b0_vftable) == 0x58, "Struct_14160e9b0_vftable layout");
}

// Opaque_14160e9b0_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14160e9b0_context;
extern "C" __int64 sub_14160e5f0(unsigned int* eventBlock);
namespace {
struct Elem58 {
    char data[0x58];
};

struct Container {
    char pad[0x58];
    Elem58* begin;
    Elem58* end;
};
}
extern "C" void sub_1415e7590(void* self, void* value);
namespace {
struct Child {
    void** vftable;
    char pad08[0x18];
    void* field20;
    char pad28[0x10];
    Child** sub_begin;
    Child** sub_end;
};

struct Elem58_14160e9b0 {
    char pad00[0x28];
    Child** begin;
    Child** end;
    char pad38[0x10];
    void* field48;
    char pad50[0x8];
};

struct Root {
    char pad00[0x20];
    void* field20;
    char pad28[0x30];
    Elem58_14160e9b0* begin;
    Elem58_14160e9b0* end;
};
}
namespace {
struct TC;

struct SmallStr {
    union {
        char buf[16];
        char* ptr;
    };
    uint64_t size;
    uint64_t cap;

    const char* c_str() const {
        return cap >= 0x10 ? ptr : buf;
    }
};

struct ChildElem {
    char pad00[0x0C];
    float x0;
    char pad10[0x04];
    float x1;
    char pad18[0x40];
    SmallStr strA;
    SmallStr strB;
    char tc[0x48];
    uint8_t flagE0;
};

struct GroupElem {
    uint32_t unk00;
    float x0;
    float y0;
    float x1;
    float y1;
    char pad14[0x14];
    ChildElem** childrenBegin;
    ChildElem** childrenEnd;
    char pad38[0x20];
};

struct Node {
    char pad00[0x0C];
    float x;
    float y;
    char pad14[0x1C];
    Node* parent;
    char pad38[0x20];
    GroupElem* groupsBegin;
    GroupElem* groupsEnd;
};
}
extern "C" char* DAT_14369ade0;
extern "C" float* MeasureTextExtent(char* self, float* out, void* text, float scale, const TC* style);  // 141182970
extern "C" void sub_14160e350(void* layoutState);

// sub_14160e910  name: ForEachElement58  // src: GUESS (confidence: low) (loops over 0x58-byte vector at +0x58, calling a per-element function and re-reading bounds)
// Iterates through the 0x58-byte element vector at +0x58 and calls sub_14160e5f0 on each element.
void UI_MarkdownText::sub_14160e910() {
    SKD_FN(14160e910);
    UI_MarkdownText* container /* src: GUESS (high) */ = this;
    size_t count = (Elem58*)container->recordsEnd - (Elem58*)container->recordsBegin;  // src: GUESS (medium)
    for (size_t index = 0; index < count; ++index) {  // src: GUESS (medium)
        sub_14160e5f0((unsigned int*)&((Elem58*)container->recordsBegin)[index]);
        // Callee may resize the vector, so the bound is re-read each pass.
        count = (Elem58*)container->recordsEnd - (Elem58*)container->recordsBegin;
    }
}

// sub_14160e9b0  name: PropagateContextToChildren  // src: GUESS (confidence: low) (stores context into each element and child, inlining one vtable slot-10 dispatch and recursing throu)
// Propagates a context pointer to child elements, inlining one level of sub_1415e7590 virtual calls.
void UI_MarkdownText::sub_14160e9b0(Opaque_14160e9b0_context* context /* src: GUESS (medium) */) {
    SKD_FN(14160e9b0);
    UI_MarkdownText* self /* src: GUESS (high) */ = this;
    *(void**)&self->viewport = context;
    size_t count = (Elem58_14160e9b0*)self->recordsEnd - (Elem58_14160e9b0*)self->recordsBegin;  // src: GUESS (medium)
    for (size_t i = 0; i < count; ++i) {  // src: GUESS (medium)
        Elem58_14160e9b0* elem = &((Elem58_14160e9b0*)self->recordsBegin)[i];  // src: GUESS (medium)
        elem->field48 = context;
        size_t sub_count = elem->end - elem->begin;  // src: GUESS (medium)
        for (size_t j = 0; j < sub_count; ++j) {  // src: GUESS (medium)
            Child* child = elem->begin[j];  // src: GUESS (medium)
            void (*fn)(void*, void*) = (void (*)(void*, void*))child->vftable[10];  // src: GUESS (medium)
            // Inline the sub_1415e7590 case to skip an indirect call.
            if (fn == &::sub_1415e7590) {
                child->field20 = context;
                int k = 0;  // src: GUESS (medium)
                if (child->sub_end - child->sub_begin) {
                    do {
                        Child* sub = child->sub_begin[k];  // src: GUESS (medium)
                        (*(void (**)(void*, void*))((Struct_14160e9b0_vftable*)sub->vftable)->unk50)(sub, context);
                        ++k;
                    } while ((int64_t)k < (child->sub_end - child->sub_begin));
                }
            } else {
                fn(child, context);
            }
            sub_count = elem->end - elem->begin;
        }
        count = (Elem58_14160e9b0*)self->recordsEnd - (Elem58_14160e9b0*)self->recordsBegin;
    }
}

// sub_14160eb40  name: UIListLayout::UpdateLayout  // src: GUESS (confidence: low) (accumulates parent-chain offsets, lays out groups vertically with 40px gaps, measures child text and)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14160eb40: layout update across 0x58-byte item groups and their child widgets
void UI_MarkdownText::UpdateLayout() {
    SKD_FN(14160eb40);
    UI_MarkdownText* self /* src: GUESS (high) */ = this;
    // accumulate Y offset up the parent chain
    float curY = self->top;  // src: GUESS (medium)
    for (Node* ancestor = (Node*)self->button3; ancestor != nullptr; ancestor = ancestor->parent) {  // src: GUESS (medium)
        curY += ancestor->y;
    }

    size_t groupCount = (GroupElem*)self->recordsEnd - (GroupElem*)self->recordsBegin;  // src: GUESS (medium)
    if (groupCount == 0) {
        return;
    }

    for (size_t i = 0; i < groupCount; ++i) {  // src: GUESS (medium)
        // accumulate X offset up the parent chain
        float curX = self->left;  // src: GUESS (medium)
        for (Node* ancestor = (Node*)self->button3; ancestor != nullptr; ancestor = ancestor->parent) {  // src: GUESS (medium)
            curX += ancestor->x;
        }

        GroupElem* grp = &((GroupElem*)self->recordsBegin)[i];  // src: GUESS (medium)
        float h = grp->y1 - grp->y0;  // src: GUESS (low)
        float w = grp->x1 - grp->x0;  // src: GUESS (low)
        grp->x0 = curX;
        grp->y0 = curY;
        grp->y1 = h + grp->y0;
        grp->x1 = curX + w;

        ChildElem** children = grp->childrenBegin;  // src: GUESS (medium)
        size_t childCount = grp->childrenEnd - children;  // src: GUESS (medium)
        for (size_t j = 0; j < childCount; ++j) {  // src: GUESS (medium)
            ChildElem* firstChild = *children;  // src: GUESS (medium)
            float groupLeft = grp->x0;  // src: GUESS (medium)
            float groupTop = grp->y0;  // src: GUESS (medium)
            float groupRight = grp->x1;  // src: GUESS (medium)
            float cw = firstChild->x1 - firstChild->x0;  // src: GUESS (medium)

            // text height measured from the string that matches the flag
            float dy;  // src: GUESS (medium)
            if (firstChild->flagE0 != 0) {
                float outA[2];  // src: GUESS (low)
                MeasureTextExtent(g_pGFxDrawTextManager, outA, (void*)firstChild->strB.c_str(), cw, (const TC*)firstChild->tc);
                dy = outA[1];
            } else {
                float outB[2];  // src: GUESS (low)
                MeasureTextExtent(g_pGFxDrawTextManager, outB, (void*)firstChild->strA.c_str(), cw, (const TC*)firstChild->tc);
                dy = outB[1];
            }

            float rect[4];  // src: GUESS (medium)
            rect[0] = groupLeft;
            rect[1] = groupTop;
            rect[2] = groupRight;
            rect[3] = groupTop + dy;

            ChildElem* child = grp->childrenBegin[j];  // src: GUESS (medium)
            (*(void (**)(void*, float*))(*(char**)child + 0x40))(child, rect);
            children = grp->childrenBegin;
        }

        GroupElem* curGrp = &((GroupElem*)self->recordsBegin)[i];  // src: GUESS (medium)
        curY += (curGrp->y1 - curGrp->y0) + 40.0f;  // 40.0f is the gap between groups
        sub_14160e350(curGrp);
        groupCount = (GroupElem*)self->recordsEnd - (GroupElem*)self->recordsBegin;
    }
}
