// name: jRead_countObject  // src: GUESS (confidence: high) (the numbers of its token kinds and errors are those of the small JSON reader jRead)
// Reads an object of a JSON document, from its opening brace on. With wanted < 0 all members are read, counted and measured, and put into `out`
// if there is one, which has got room for them before. With wanted >= 0 the result is the key of that member. Returns the place behind what was read.
#include "bnet_b_json_parser.h"

using namespace bnet::jread;

extern "C" const char* jReadParam(const char* text, const char* query, Element* result, const int* queryArguments, Node* out);  // 141475500: reads a value

extern "C" const char* sub_1414750a0(const char* text, Element* self, int wanted, Node* out) {
    self->text = text;
    self->error = kNoError;
    self->kind = kObject;
    self->count = 0;

    int next;
    Element element;
    element.text = nullptr;
    const char* place = text;
    const char* after = bnet_JsonParser_GetTokenType(text + 1, &next);
    if (next == kClosingBrace) {
        place = after + 1;  // an empty object; the length is not set
    } else {
        for (size_t i = 0;; ++i) {
            place = ReadKey(place + 1, &element);
            if (out && i < out->count) {
                out->first[i].name = element.text;
                out->first[i].nameLength = element.length;
            }
            if (element.kind != kString) {
                self->error = kKeyExpected;
                break;
            }
            if (self->count == wanted) {
                *self = element;  // for the first member, `error` has never been set (so in retail)
                self->kind = kKey;
                return place;
            }
            place = bnet_JsonParser_GetTokenType(place, &next);
            if (next != kColon) {
                self->error = kColonExpected;
                break;
            }
            Node* member = out ? &out->first[i] : nullptr;
            place = jReadParam(place + 1, "", &element, nullptr, member);
            if (member) {
                SortMembers(member);
                if (element.kind != kObject && element.kind != kArray) {
                    member->kind = element.kind;
                    SetText(member, &element);
                }
            }
            if (self->error != kNoError)
                break;
            place = bnet_JsonParser_GetTokenType(place, &next);
            ++self->count;
            if (next == kClosingBrace) {
                ++place;
                break;
            }
            if (next != kComma) {
                self->error = kCommaExpectedInObject;
                break;
            }
        }
        if (wanted < 0) {
            self->length = (int)(place - self->text);
        } else {
            self->kind = kError;
            self->error = kMemberNotFound;
        }
    }
    if (out)
        SetText(out, self);
    return place;
}
