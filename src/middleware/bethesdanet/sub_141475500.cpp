// name: jReadParam  // src: GUESS (confidence: high) (the numbers of its token kinds and errors are those of the small JSON reader jRead, as is the language of the queries)
// Finds the value that a query asks for, and reads it. An empty query asks for the whole value. {'name' goes to a member, {3 to the key of the
// fourth member, [3 to an element; a '*' takes the number from the arguments. With `out`, the tree of the value is built, too. Returns the place
// behind the value.
#include "bnet_b_json_parser.h"

using namespace bnet::jread;

extern "C" const char* jRead_countObject(const char* text, Element* result, int wanted, Node* out);  // 1414750a0: jRead_countObject
extern "C" const char* ParseJsonArray(const char* text, Element* result, Node* out);  // 141474f20: jRead_countArray
extern "C" const char* bnet_JsonParser_ParseObject(const char* text, const char* query, Element* result, Node* out);  // 141474dd0: reads a value and sorts its members
extern "C" const char* sub_141475500(const char* text, const char* query, Element* result, const int* queryArguments, Node* out);

static __forceinline int ReadIndex(const char** query) {
    int index = 0;
    for (; **query >= '0' && **query <= '9'; ++*query)
        index = 10 * index + (**query - '0');
    return index;
}

// Whole objects and arrays are read twice: the first time only counts, so that `out` gets the room it needs.
static __forceinline const char* ReadObject(const char* place, Element* result, int wanted, Node* out) {
    constexpr int kAllMembers = -1;
    if (out) {
        jRead_countObject(place, result, kAllMembers, nullptr);
        bnet_JsonNode_ResizeChildren(out, result->count);
    }
    return jRead_countObject(place, result, wanted, out);
}
static __forceinline const char* ReadArray(const char* place, Element* result, Node* out) {
    if (out) {
        ParseJsonArray(place, result, nullptr);
        bnet_JsonNode_ResizeChildren(out, result->count);
    }
    return ParseJsonArray(place, result, out);
}

static __forceinline bool IsSameKey(const Element* first, const Element* second) {
    if (first->kind != kString || second->kind != kString || first->length != second->length)
        return false;
    for (int i = 0; i < first->length; ++i) {
        if (first->text[i] != second->text[i])
            return false;
    }
    return true;
}

// Goes from an object's opening brace to the colon behind the wanted key. Returns false if there is an error, for example no such key.
static __forceinline bool FindMember(const char** place, const Element* wantedKey, Element* key, Element* result, Node* out) {
    int next;
    for (;;) {
        *place = ReadKey(*place + 1, key);
        if (key->kind != kString) {
            result->error = kKeyExpected;
            return false;
        }
        *place = bnet_JsonParser_GetTokenType(*place, &next);
        if (next != kColon) {
            result->error = kColonExpected;
            return false;
        }
        if (IsSameKey(wantedKey, key))
            return true;
        *place = bnet_JsonParser_GetTokenType(bnet_JsonParser_ParseObject(*place + 1, "", result, out), &next);
        if (next == kClosingBrace) {
            result->error = kKeyNotFound;
            return false;
        }
        if (next != kComma) {
            result->error = kCommaExpectedInObject;
            return false;
        }
    }
}

// Goes from an array's opening bracket to the comma in front of the wanted element. Returns false if there is an error.
static __forceinline bool FindElement(const char** place, int index, Element* element, Element* result, Node* out) {
    for (int i = 0; i != index;) {
        *place = sub_141475500(*place + 1, "", element, nullptr, out);
        if (out)
            SortMembers(out);
        if (result->error != kNoError)
            return false;
        ++i;
        int next;
        *place = bnet_JsonParser_GetTokenType(*place, &next);
        if (next == kClosingBracket) {
            result->error = kElementNotFound;
            return false;
        }
        if (next != kComma) {
            result->error = kCommaExpectedInArray;
            return false;
        }
    }
    return true;
}

// The length of a number, true, false or null.
static __forceinline int MeasureWord(const char* text) {
    int length = 0;
    while (text[length] > ' ' && text[length] != ',' && text[length] != '}' && text[length] != ']')
        ++length;
    return length;
}

extern "C" const char* sub_141475500(const char* text, const char* query, Element* result, const int* queryArguments, Node* out) {
    int kind;
    int queried;
    Element element;
    Element wantedKey;
    element.text = nullptr;
    wantedKey.text = nullptr;
    const char* place = bnet_JsonParser_GetTokenType(text, &kind);
    query = bnet_JsonParser_GetTokenType(query, &queried);
    result->kind = kind;
    result->error = kNoError;
    result->count = 0;
    result->length = 0;
    result->text = place;
    if (queried != kEnd && queried != kind) {
        result->error = kQueryDoesNotMatch;
        return place;
    }

    switch (kind) {
    case kError:
        result->error = kBadValue;
        break;
    case kObject: {
        if (queried == kEnd)
            return ReadObject(place, result, -1, out);
        const char* key = bnet_JsonParser_GetTokenType(query + 1, &queried);
        if (queried == kString) {
            query = bnet_JsonParser_ParseString(key, &wantedKey, '\'');
            if (FindMember(&place, &wantedKey, &element, result, out))
                return sub_141475500(place + 1, query, result, queryArguments, out);
            break;
        }
        int index = 0;
        if (queried == kNumber) {
            index = ReadIndex(&key);
        } else if (queried == kParameter) {
            if (queryArguments)
                index = *queryArguments;
        } else {
            result->error = kBadObjectKey;
            return place;
        }
        return ReadObject(place, result, index, out);
    }
    case kArray: {
        if (out)
            out->kind = kArray;
        if (queried == kEnd)
            return ReadArray(place, result, out);
        query = bnet_JsonParser_GetTokenType(query + 1, &queried);
        int index = 0;
        if (queried == kNumber) {
            index = ReadIndex(&query);
        } else if (queried == kParameter) {
            ++query;
            if (queryArguments)
                index = *queryArguments++;
        }
        if (FindElement(&place, index, &element, result, out))
            return sub_141475500(place + 1, query, result, queryArguments, out);
        break;
    }
    case kString:
        place = bnet_JsonParser_ParseString(place, result, '"');
        if (out) {
            out->kind = result->kind;
            SetText(out, result);
        }
        break;
    case kNumber:
    case kBool:
    case kNull:
        result->length = MeasureWord(place);
        result->text = place;
        result->kind = kind;
        result->count = 1;
        place += result->length;
        if (out) {
            out->kind = kind;
            SetText(out, result);
        }
        break;
    default:
        result->error = kUnexpectedCharacter;
        break;
    }

    bnet_JsonParser_GetTokenType(query, &queried);
    if (result->error == kNoError && queried != kEnd)
        result->error = kValueBeforeEndOfQuery;
    if (result->error != kNoError) {
        result->kind = kError;
        result->count = 0;
        result->length = 0;
        result->text = place;
    }
    return place;
}
