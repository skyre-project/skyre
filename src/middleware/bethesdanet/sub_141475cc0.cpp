// name: bnet::JsonParser::ParseNumber  // src: GUESS (confidence: medium) (Parses a signed decimal float string (via jReadParam scanner); returns 0.0 on scan failure)
// locals: src: GUESS (confidence: medium) (named from their use)
// Parses a signed decimal float string (via sub_141475500 scanner); returns 0.0 on scan failure.
extern "C" void jReadParam(char* text, char* query, int* out, int* queryArguments, void* a5);  // 141475500

extern "C" double sub_141475cc0(char* text /* src: GUESS (medium) */, char* query /* src: GUESS (medium) */, int* queryArguments /* src: GUESS (medium) */) {
    struct Out {
        int ok;
        int pad[3];
        char* p;
    } o;
    o.p = 0;
    jReadParam(text, query, &o.ok, queryArguments, 0);
    if (!o.ok)
        return 0.0;
    char* cursor = o.p;
    double sign = 1.0;
    char ch = *cursor;
    if (ch == '-') {
        sign = -1.0;
        cursor = o.p + 1;
        ch = o.p[1];
    } else if (ch == '+') {
        cursor = o.p + 1;
        ch = o.p[1];
    }
    double value = 0.0;
    if (ch >= '0') {
        char digitChar = ch;
        do {
            ch = digitChar;
            if (digitChar > '9')
                break;
            ++cursor;
            double d = (double)(digitChar - '0');
            ch = *cursor;
            digitChar = *cursor;
            value = d + value * 10.0;
        } while (*cursor >= '0');
    }
    if (ch == '.') {
        char fractionChar = cursor[1];
        char* srcCursor = cursor + 1;
        double divisor = 10.0;
        if (fractionChar >= '0') {
            do {
                if (fractionChar > '9')
                    break;
                ++srcCursor;
                double d = (double)(fractionChar - '0');
                fractionChar = *srcCursor;
                double q = d / divisor;
                divisor = divisor * 10.0;
                value = value + q;
            } while (*srcCursor >= '0');
        }
    }
    return value * sign;
}
