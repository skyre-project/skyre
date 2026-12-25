// name: GFxSGMLParser<wchar_t>::SkipComment  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.821; declared void GFxSGMLParser<wchar_t>::SkipComment(void))
// sub_140e469f0: scan past XML comment closing "-->"
#include <stdint.h>
#include <stddef.h>

namespace {
struct Cursor {
    uint16_t* cur;
    uint16_t* next;
    uint16_t* end;
    uint32_t ch;
    uint8_t flag;
};

struct Scan {
    void* vtbl;
    uint32_t state;
    uint32_t pad;
    Cursor c;
};

extern "C" unsigned ParseXMLCharacterReference(Cursor* c);  // 140e3e040

}  // namespace
extern "C" void sub_140e469f0(Scan* scan /* src: GUESS (medium) */) {
    int dashState = 0;  // progress through "-" "-" ">" matching (src: GUESS (low))
    if (scan->c.ch != 0) {
        while (dashState != 3) {
            bool noEnt = (scan->c.flag == 0);  // src: GUESS (medium)
            uint16_t* nxt = scan->c.next;  // src: GUESS (medium)
            scan->c.cur = nxt;
            if (!noEnt && *nxt == 0x26) {
                // '&' starts an entity; let the helper consume it
                ParseXMLCharacterReference(&scan->c);
            } else if (nxt < scan->c.end) {
                scan->c.ch = *nxt;
                scan->c.next = nxt + 1;
            }
            uint32_t ch = scan->c.ch;  // src: GUESS (medium)
            if (ch == 0x2D) {
                int nextState = dashState + 1;  // src: GUESS (medium)
                if (dashState >= 2)
                    nextState = dashState;
                dashState = nextState;
            } else if (ch == 0x3E) {
                int nextState = 3;  // src: GUESS (medium)
                if (dashState != 2)
                    nextState = dashState;
                dashState = nextState;
            } else {
                dashState = 0;
                if (ch == 0)
                    break;
            }
        }
    }
    uint16_t* end = scan->c.end;  // src: GUESS (medium)
    Cursor* c = &scan->c;
    if (c->cur < end && dashState == 3) {
        bool noEnt = (c->flag == 0);  // src: GUESS (medium)
        uint16_t* nxt = c->next;  // src: GUESS (medium)
        c->cur = nxt;
        if (!noEnt && *nxt == 0x26) {
            ParseXMLCharacterReference(c);
        } else if (nxt < end) {
            c->ch = *nxt;
            c->next = nxt + 1;
        }
    }
}
