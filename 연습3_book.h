// book.h - 도서 관리 시스템 헤더 파일
// Book 구조체 정의와 관련 함수 프로토타입을 선언합니다.

#ifndef BOOK_H   // 헤더 파일 중복 포함 방지 (include guard 시작)
#define BOOK_H

// 도서 한 권의 정보를 담는 구조체
typedef struct {
    int id;           // 도서 고유 번호 (예: 101)
    char title[50];   // 도서 제목 (최대 49자 + 널 문자)
    int isAvailable;  // 대여 가능 여부 (1: 대여 가능, 0: 대여 중)
} Book;

// 함수 프로토타입 선언
void printBookInfo(Book b);  // 도서 정보를 화면에 출력하는 함수
void rentBook(Book *b);      // 도서를 대여 처리하는 함수 (포인터로 원본 직접 수정)

#endif  // BOOK_H - include guard 끝
