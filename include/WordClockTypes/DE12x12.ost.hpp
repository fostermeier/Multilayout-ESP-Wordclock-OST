#pragma once

#include "ClockType.hpp"

/*
 *           Layout Front
 *                COL
 *       1 X 9 8 7 6 5 4 3 2 1 0
 * ROW + - - - - - - - - - - - -
 *  0  | E S K I S T Y F U E N F
 *  1  | Z E H N Z W A N Z I G L
 *  2  | D R E I V I E R T E L O
 *  3  | V O R S N A C H T A G T
 *  4  | H A L B F E I E R D O K
 *  5  | D R E I N S Z W E I P A
 *  6  | M I Q F U E N F A C H T
 *  7  | O Y V I E R L F R H T H
 *  8  | R S E C H S S I E B E N
 *  9  | I Z E H N U E L F P Y I
 *  X  | T A B E N D B I N E U N
 *  1  | Z W O E L F E X M U H R
 
 */

class De12x12Ost_t : public ClockType {
public:
    virtual LanguageAbbreviation usedLang() override {
        return LanguageAbbreviation::DE;
    };

    //------------------------------------------------------------------------------

    virtual bool hasDreiviertel() override { return true; }

    //------------------------------------------------------------------------------

    virtual uint8_t rowsWordMatrix() override { return 12; };

    //------------------------------------------------------------------------------

    virtual uint8_t colsWordMatrix() override { return 12; };

    //------------------------------------------------------------------------------

    void drawWord(FrontWord word) override {
        switch (word) {

        case FrontWord::es_ist:
            setFrontMatrixWord(0, 10, 11);
            setFrontMatrixWord(0, 6, 8);
            break;

        case FrontWord::nach:
        case FrontWord::v_nach:
            setFrontMatrixWord(3, 4, 7);
            break;

        case FrontWord::vor:
        case FrontWord::v_vor:
            setFrontMatrixWord(3, 9, 11);
            break;

        case FrontWord::viertel:
            setFrontMatrixWord(2, 1, 7);
            break;

        case FrontWord::dreiviertel:
            setFrontMatrixWord(2, 1, 11);
            break;

// todo: anpassen

        case FrontWord::min_5:
            setFrontMatrixWord(0, 0, 4);
            break;

        case FrontWord::min_10:
            setFrontMatrixWord(1, 8, 11);
            break;

        case FrontWord::min_20:
            setFrontMatrixWord(1, 1, 7);
            break;

        case FrontWord::halb:
            setFrontMatrixWord(4, 8, 11);
            break;

        case FrontWord::eins:
            setFrontMatrixWord(5, 6, 9);
            break;

        case FrontWord::uhr:
            setFrontMatrixWord(11, 0, 2);
            break;

        case FrontWord::hour_1:
            setFrontMatrixWord(5, 7, 9);
            break;

        case FrontWord::hour_2:
            setFrontMatrixWord(5, 2, 5);
            break;

        case FrontWord::hour_3:
            setFrontMatrixWord(5, 8, 11);
            break;

        case FrontWord::hour_4:
            setFrontMatrixWord(7, 6, 9);
            break;

        case FrontWord::hour_5:
            setFrontMatrixWord(6, 4, 8);
            break;

        case FrontWord::hour_6:
            setFrontMatrixWord(8, 6, 10);
            break;

        case FrontWord::hour_7:
            setFrontMatrixWord(8, 0, 5);
            break;

        case FrontWord::hour_8:
            setFrontMatrixWord(6, 0, 3);
            break;

        case FrontWord::hour_9:
            setFrontMatrixWord(10, 0, 3);
            break;

        case FrontWord::hour_10:
            setFrontMatrixWord(9, 7, 10);
            break;

        case FrontWord::hour_11:
            setFrontMatrixWord(9, 3, 5);
            break;

        case FrontWord::hour_12:
            setFrontMatrixWord(11, 6, 11);
            break;

        default:
            break;
        };
    };
};

De12x12Ost_t _de12x12Ost;