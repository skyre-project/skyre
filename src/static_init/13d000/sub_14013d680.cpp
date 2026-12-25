// name: std::getline  // src: GUESS (confidence: high) (istream sentry, sgetc/snextc loop appending chars until delimiter, eof/fail state)
// sub_14013d680 -- std::getline(std::istream&, std::string&, char delim), written out so the
// body lands in this symbol (sentry/ipfx, sgetc/snextc loop, append via string::push_back,
// eof/fail state on termination).
#include <istream>
#include <string>

extern "C" void std_string_push_back(std::string* s, char c);  // 1401143a0: std::string::push_back

extern "C" std::istream* sub_14013d680(std::istream* is, std::string* str, char delim) {
    int  state   = std::ios_base::goodbit;
    bool changed = false;
    const std::istream::sentry ok(*is, true);
    if (ok) {
        try {
            str->clear();
            const int metaDelim = (unsigned char)delim;
            int meta = is->rdbuf()->sgetc();
            for (;; meta = is->rdbuf()->snextc()) {
                if (meta == std::char_traits<char>::eof()) {
                    state |= std::ios_base::eofbit;
                    break;
                } else if (meta == metaDelim) {
                    changed = true;
                    is->rdbuf()->sbumpc();
                    break;
                } else if (str->size() >= 0x7fffffffffffffffull) {
                    state |= std::ios_base::failbit;
                    break;
                } else {
                    std_string_push_back(str, (char)meta);
                    changed = true;
                }
            }
        } catch (...) {
            is->setstate(std::ios_base::badbit, true);
        }
    }
    if (!changed)
        state |= std::ios_base::failbit;
    is->setstate(state);
    return is;
}
