// book.c 파일에서 참조하는 헤더 파일 구조 (이전 버전)
// 아래는 반환값 방식(return value)으로 구현된 구조체 정의입니다.

#ifndef BOOK_H
#define BOOK_H

// 도서 정보를 담는 구조체 정의
typedef struct {
    int id;           // 도서 고유 번호
    char title[50];   // 도서 제목 (최대 49자 + 널 문자)
    int isAvailable;  // 대여 가능 여부 (1: 가능, 0: 불가)
} Book;

// 함수 프로토타입 선언
void printBookInfo(Book b);  // 도서 정보 출력 함수

// 반환값 방식: 수정된 Book 구조체를 반환하여 호출부에서 대입해야 함
// 사용 예: myBook = rentBook(myBook);
Book rentBook(Book b);

#endif
