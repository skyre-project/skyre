// name: BSScaleformEditorKit::HandleKeyCommand  // src: GUESS (confidence: medium) (maps key via key map, switches on command id for cursor moves, backspace, delete, enter, select-all)
// sub_140e52460: Scaleform text EditorKit -- key-command dispatch. Maps the key through the document notifier
// (vfunc +0x30) and the key map (sub_140d91390), then runs the command (2..22, retail jump table at 0x140e52bc0):
// cursor left/right/up/down/page/home/end, backspace/delete/enter, cut/copy/paste-like range ops, select all.
// Moves the cursor via sub_140e536d0, notifies (vfunc +0x40) when the text changed; returns 1 when it moved.
// Written from the asm.
#include "public_slots.h"
#include "types/Struct_140e51400.h"
#include "types/Struct_140e52460.h"
#include <stdint.h>
#include "skd_ints.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e52460_d: the part of an object this function uses; src: SHAPE (a view, passed to methods of GFxTextDocView, field names from there)
struct Struct_140e52460_d {
    unsigned char _pad_0[0x10];
    char* pDocument;  // 10
    unsigned char _pad_18[0x58];
    unsigned int LineBuffer_Geom_FirstVisibleLinePos;  // 70
    unsigned char _pad_74[0x152];
    unsigned char Flags;  // 1C6
    unsigned char _pad_1C7[0x1];
};
static_assert(sizeof(Struct_140e52460_d) == 0x1C8, "Struct_140e52460_d layout");
}

// Opaque_140e52460_keyMap: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e52460_keyMap;

namespace {
// Struct_140e52460_text: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e52460_text {
    unsigned char _pad_0[0x40];
    unsigned char unk40;  // 40
    unsigned char _pad_41[0x7];
};
static_assert(sizeof(Struct_140e52460_text) == 0x48, "Struct_140e52460_text layout");
}

namespace {
struct EditBuf {  // rbp-0x28 (rect for sub_140e511a0, or the command payload for sub_140e49170)
    uint64_t a;  // src: GUESS (low)
    uint64_t b;  // src: GUESS (low)
    uint16_t ch;  // src: GUESS (low)
};
}

extern "C" void* FindEntryByKeyTypeAndFlags(void* keyMap, int key, const uint8_t* mods, int a4);  // 140d91390
extern "C" int64_t StyledText_GetTextLength(char* text);  // 140e40800
extern "C" void* GFxStyledText_Remove(char* text, unsigned long long start, unsigned long long count);  // 140e44000
extern "C" uint64_t Scaleform_Render_Text_DocView_EditCommand(Struct_140e51400* doc, int cmd, void* payload);  // 140e49170
extern "C" unsigned int GFxTextDocView_GetBottomVScroll(char* doc);  // 140e4c7b0
extern "C" long long GFxTextDocView_GetCursorPosInLine(char* doc, unsigned int line, float x);  // 140e4cec0
extern "C" int GFxTextDocView_GetLineIndexOfChar(char* doc, unsigned long long pos);  // 140e4d6a0
extern "C" unsigned long long GFxTextDocView_GetLineLength(char* doc, unsigned int line, bool* hasNewline);  // 140e4d700
extern "C" unsigned long long GFxTextDocView_GetLineOffset(char* doc, unsigned int line);  // 140e4d8d0
extern "C" unsigned int GFxTextDocView_GetLinesCount(char* doc);  // 140e4da50
extern "C" long long GFxTextDocView_SetDefaultTextAndParaFormat(char* doc, unsigned long long pos);  // 140e4fc20
extern "C" char* GFxTextDocView_SetSelection(char* doc, unsigned long long start, unsigned long long end);  // 140e4fe30
extern "C" bool GFxTextEditorKit_CalcCursorRectOnScreen(char* self, unsigned long long pos, float* rect, unsigned int* line, unsigned int* a5,
                              bool a6, unsigned int* a7);
extern "C" void GFxTextEditorKit_CopyToClipboard(Struct_140e52460* self, unsigned long long start, unsigned long long end, bool a4);  // 140e51400
extern "C" unsigned long long GFxTextEditorKit_PasteFromClipboard(Struct_140e52460* self, unsigned long long start, unsigned long long end, bool a4);  // 140e53160
extern "C" char GFxTextEditorKit_SetCursorPos(char* self, unsigned long long pos, bool a3);  // 140e536d0

extern "C" unsigned int sub_140e52460(Struct_140e52460* self, unsigned int key /* src: GUESS (medium) */,
                                      const uint8_t* mods /* src: GUESS (low) */) {
    Struct_140e51400* doc = self->unk10;  // src: GUESS (medium) text-document owner
    unsigned long long len = StyledText_GetTextLength((char*)doc->unk10);  // src: GUESS (medium) text length
    unsigned long long pos = self->unk30;  // src: GUESS (medium) cursor position
    unsigned char res = 0;  // src: GUESS (high) return value

    void* notifier = doc->unk20;  // src: GUESS (medium)
    if (notifier)
        key = ((unsigned int (*)(void*, char*, unsigned int))(*(const GFxTextDocListener_vtbl**)notifier)->Editor_OnKey)(notifier, (char*)self, key);  // class: GUESS (confidence: medium) (read, not recorded)

    unsigned char wasSel = (self->unk88 >> 6) & 1;  // src: GUESS (medium) selection-was-active flag
    bool modified = false;  // src: GUESS (medium) text changed
    Opaque_140e52460_keyMap* keyMap = (Opaque_140e52460_keyMap*)self->unk20;  // src: GUESS (medium)
    float hx = -1.0f;  // src: GUESS (medium) preferred x
    unsigned short& fl = *(unsigned short*)&self->unk88;  // src: GUESS (medium) flags word
    unsigned long long selA = self->unk10->unk38;  // src: GUESS (medium) selection start
    unsigned long long selB = self->unk10->unk40;  // src: GUESS (medium) selection end

    EditBuf buf;  // src: GUESS (medium)
    unsigned int line;  // src: GUESS (medium)
    u64 q;  // src: GUESS (low)
    bool nl;  // src: GUESS (medium) has-newline
    long long r;  // src: GUESS (medium)
    unsigned long long hi;  // src: GUESS (medium)
    unsigned int ln;  // src: GUESS (medium)
    unsigned long long base;  // src: GUESS (medium)

    if (!keyMap)
        goto done;
    {
        int* entry = (int*)FindEntryByKeyTypeAndFlags(keyMap, key, mods, 0);  // src: GUESS (medium)
        if (!entry)
            goto done;
        int cmd = *entry;  // src: GUESS (medium) command id
        switch (cmd) {
        case 2: {
            unsigned char s = 1;  // src: GUESS (low)
            if (!((self->unk88 >> 1) & 1))
                s = wasSel;
            if (s)
                fl |= 0x40;
            return res;
        }
        case 3:
            goto done;
        case 4:  // left
            if (pos == ~0ull)
                pos = len;
            pos = pos ? pos - 1 : 0;
            if (!((self->unk88 >> 6) & 1) && selA != selB)
                pos = selA < selB ? selA : selB;
            goto move;
        case 5:  // right
            if (pos == ~0ull)
                pos = len;
            else if (pos < len)
                ++pos;
            if (!((self->unk88 >> 6) & 1) && selA != selB)
                pos = selA > selB ? selA : selB;
            goto move;
        case 6:  // up
            buf.a = 0;
            buf.b = 0;
            if (!((self->unk88 >> 6) & 1) && selA != selB) {
                pos = selA < selB ? selA : selB;
                goto move;
            }
            if (!GFxTextEditorKit_CalcCursorRectOnScreen((char*)self, self->unk30, (float*)&buf, &line, 0, true, 0))
                goto move;
            if (line == 0) {
                pos = 0;
                goto move;
            }
            hx = self->unk68;
            if (0.0f > hx)
                hx = *(float*)&buf.a;
            r = GFxTextDocView_GetCursorPosInLine((char*)self->unk10, line - 1, hx);
            goto moveTo;
        case 7:  // down
            buf.a = 0;
            buf.b = 0;
            if (!((self->unk88 >> 6) & 1) && selA != selB) {
                pos = selA > selB ? selA : selB;
                goto move;
            }
            if (!GFxTextEditorKit_CalcCursorRectOnScreen((char*)self, self->unk30, (float*)&buf, &line, 0, true, 0))
                goto move;
            ln = line + 1;
            if (ln >= GFxTextDocView_GetLinesCount((char*)self->unk10)) {
                pos = len;
                goto move;
            }
            hx = self->unk68;
            if (0.0f > hx)
                hx = *(float*)&buf.a;
            r = GFxTextDocView_GetCursorPosInLine((char*)self->unk10, ln, hx);
            goto moveTo;
        case 8: {  // page up
            buf.a = 0;
            buf.b = 0;
            if (!GFxTextEditorKit_CalcCursorRectOnScreen((char*)self, self->unk30, (float*)&buf, &line, 0, true, 0))
                goto move;
            hx = self->unk68;
            if (0.0f > hx)
                hx = *(float*)&buf.a;
            Struct_140e51400* d = self->unk10;  // src: GUESS (medium)
            unsigned int page = GFxTextDocView_GetBottomVScroll((char*)d) - self->unk10->unk70 + 1;  // src: GUESS (medium) lines per page
            if (line >= page) {
                r = GFxTextDocView_GetCursorPosInLine((char*)self->unk10, line - page, hx);
                goto moveTo;
            }
            pos = 0;
            goto move;
        }
        case 9: {  // page down
            buf.a = 0;
            buf.b = 0;
            if (!GFxTextEditorKit_CalcCursorRectOnScreen((char*)self, self->unk30, (float*)&buf, &line, 0, true, 0))
                goto move;
            hx = self->unk68;
            if (0.0f > hx)
                hx = *(float*)&buf.a;
            unsigned int bottom = GFxTextDocView_GetBottomVScroll((char*)self->unk10);  // src: GUESS (medium)
            Struct_140e52460_d* d = (Struct_140e52460_d*)self->unk10;  // src: GUESS (medium)
            ln = line + 1 + (bottom - d->LineBuffer_Geom_FirstVisibleLinePos);
            if (ln < GFxTextDocView_GetLinesCount((char*)d)) {
                r = GFxTextDocView_GetCursorPosInLine((char*)self->unk10, ln, hx);
                goto moveTo;
            }
            pos = len;
            goto move;
        }
        case 10: {  // line start
            int li = GFxTextDocView_GetLineIndexOfChar((char*)self->unk10, self->unk30);  // src: GUESS (medium) line index
            if (li == -1)
                goto move;
            r = GFxTextDocView_GetLineOffset((char*)self->unk10, li);
            goto moveTo;
        }
        case 11: {  // line end
            int li = GFxTextDocView_GetLineIndexOfChar((char*)self->unk10, self->unk30);  // src: GUESS (medium) line index
            if (li == -1)
                goto move;
            nl = false;
            base = GFxTextDocView_GetLineLength((char*)self->unk10, li, &nl);
            if (nl)
                --base;
            pos = base + GFxTextDocView_GetLineOffset((char*)self->unk10, li);
            goto move;
        }
        case 12: {  // first visible line
            Struct_140e52460_d* d = (Struct_140e52460_d*)self->unk10;  // src: GUESS (medium)
            r = GFxTextDocView_GetLineOffset((char*)d, d->LineBuffer_Geom_FirstVisibleLinePos);
            goto moveTo;
        }
        case 13: {  // end of last visible line
            unsigned int li = GFxTextDocView_GetBottomVScroll((char*)self->unk10);  // src: GUESS (medium) line index
            nl = false;
            base = GFxTextDocView_GetLineLength((char*)self->unk10, li, &nl);
            if (nl)
                --base;
            pos = base + GFxTextDocView_GetLineOffset((char*)self->unk10, li);
            goto move;
        }
        case 14:  // document start
            pos = 0;
            goto move;
        case 15:  // document end
            pos = len;
            goto move;
        case 16:  // backspace
            if (self->unk88 & 1)
                goto move;
            fl &= 0xffbf;
            if (selA == selB) {
                q = pos;
                pos -= Scaleform_Render_Text_DocView_EditCommand(self->unk10, 8, &q);
                modified = true;
                goto move;
            }
            goto delRange;
        case 17:  // delete
            if (self->unk88 & 1)
                goto move;
            fl &= 0xffbf;
            if (selA != selB)
                goto delRange;
            if (self->unk30 >= len)
                goto move;
            q = pos;
            Scaleform_Render_Text_DocView_EditCommand(self->unk10, 3, &q);
            modified = true;
            goto move;
        case 18: {  // enter
            if (self->unk88 & 1)
                goto move;
            Struct_140e52460_d* d = (Struct_140e52460_d*)self->unk10;  // src: GUESS (medium)
            if (!(d->Flags & 4))
                goto move;
            fl &= 0xffbf;
            Struct_140e52460_text* text = (Struct_140e52460_text*)d->pDocument;  // src: GUESS (medium)
            if (selA == selB) {
                *(uint16_t*)&buf.b = (text->unk40 & 2) ? 0xd : 0xa;  // {pos, ch}
                buf.a = self->unk30;
                Scaleform_Render_Text_DocView_EditCommand((Struct_140e51400*)d, 0, &buf);
                ++pos;
                modified = true;
                goto move;
            }
            buf.a = selA;
            buf.b = selB;
            buf.ch = (text->unk40 & 2) ? 0xd : 0xa;
            Scaleform_Render_Text_DocView_EditCommand((Struct_140e51400*)d, 5, &buf);
            pos = selA < selB ? selA : selB;
            ++pos;
            modified = true;
            goto move;
        }
        case 19:
        case 21: {
            if (!self->unk18)
                goto move;
            if ((self->unk88 & 1) || cmd == 0x13) {
                fl &= 0xffbf;
                GFxTextEditorKit_CopyToClipboard(self, selA, selB, (self->unk88 >> 2) & 1);
                goto done;
            }
            unsigned short f = fl & 0xffbf;  // src: GUESS (medium) flags copy
            fl = f;
            unsigned long long lo = selB;  // src: GUESS (medium) range low
            hi = selA;
            if (selB >= selA) {
                lo = selA;
                hi = selB;
            }
            GFxTextEditorKit_CopyToClipboard(self, lo, hi, ((unsigned char)f >> 2) & 1);
            if (!(self->unk88 & 1))
                GFxStyledText_Remove((char*)self->unk10->unk10, lo, hi < lo ? 0 : hi - lo);
            pos = selA < selB ? selA : selB;
            modified = true;
            goto move;
        }
        case 20: {
            unsigned long long np = GFxTextEditorKit_PasteFromClipboard(self, selA, selB, (self->unk88 >> 2) & 1);  // src: GUESS (medium) new position
            if (np == ~0ull)
                goto move;
            modified = true;
            pos = np;
            goto move;
        }
        case 22:  // select all
            GFxTextEditorKit_SetCursorPos((char*)self, len, (self->unk88 >> 1) & 1);
            GFxTextDocView_SetSelection((char*)self->unk10, 0, len);
            goto done;
        default:
            goto done;
        }
    }

delRange:
    buf.a = selA;
    buf.b = selB;
    Scaleform_Render_Text_DocView_EditCommand(self->unk10, 4, &buf);
    pos = selA < selB ? selA : selB;
    modified = true;
    goto move;

moveTo:
    pos = r;
move: {
    bool moved;  // src: GUESS (medium) cursor moved
    unsigned short f = fl;  // src: GUESS (medium) flags copy
    if (self->unk30 != pos) {
        GFxTextEditorKit_SetCursorPos((char*)self, pos, ((unsigned char)f >> 1) & 1);
        self->unk68 = hx;
        moved = true;
        res = 1;
    } else if (!(((unsigned char)f >> 6) & 1) && selA != selB) {
        GFxTextEditorKit_SetCursorPos((char*)self, pos, ((unsigned char)f >> 1) & 1);
        moved = true;
        res = 1;
    } else {
        moved = false;
    }
    if (modified) {
        if (!moved)
            GFxTextDocView_SetDefaultTextAndParaFormat((char*)self->unk10, self->unk30);
        void* n = doc->unk20;  // src: GUESS (medium) notifier
        if (n)
            ((void (*)(void*, char*))(*(GFxTextDocListener_vtbl**)n)->Editor_OnChanged)(n, (char*)self);  // class: GUESS (confidence: medium) (read, not recorded)
    }
}

done:
    if (wasSel)
        fl |= 0x40;
    return res;
}
