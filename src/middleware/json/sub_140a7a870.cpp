// name: std::_Insert_string  // src: GUESS (confidence: high) (std::_Insert_string(std::ostream&, const char*, size_t): width-padded character insertion (sentry, left/right pad via sputc, sputn, setstate, _Osfx on sentry exit))
// sub_140a7a870 -- std::_Insert_string(std::ostream&, const char*, size_t): width-padded
// character insertion (sentry, left/right pad via sputc, sputn, setstate, _Osfx on sentry exit).
#include <ostream>

extern "C" std::ostream* sub_140a7a870(std::ostream* os, const char* s, size_t n) {
    std::ios_base::iostate state = std::ios_base::goodbit;
    size_t pad = (os->width() > 0 && (size_t)os->width() > n) ? (size_t)os->width() - n : 0;
    const std::ostream::sentry ok(*os);
    if (!ok) {
        state |= std::ios_base::badbit;
    } else {
        try {
            if ((os->flags() & std::ios_base::adjustfield) != std::ios_base::left) {
                for (; 0 < pad; --pad) {
                    if (std::char_traits<char>::eq_int_type(std::char_traits<char>::eof(),
                                                            os->rdbuf()->sputc(os->fill()))) {
                        state |= std::ios_base::badbit;
                        break;
                    }
                }
            }
            if (state == std::ios_base::goodbit &&
                (size_t)os->rdbuf()->sputn(s, (std::streamsize)n) != n)
                state |= std::ios_base::badbit;
            if (state == std::ios_base::goodbit) {
                for (; 0 < pad; --pad) {
                    if (std::char_traits<char>::eq_int_type(std::char_traits<char>::eof(),
                                                            os->rdbuf()->sputc(os->fill()))) {
                        state |= std::ios_base::badbit;
                        break;
                    }
                }
            }
            os->width(0);
        } catch (...) {
            os->setstate(std::ios_base::badbit, true);
        }
    }
    os->setstate(state);
    return os;
}
