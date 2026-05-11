# Tik Tak Tao
```mermaid
classDiagram
    class Game {
        - char board[3][3]
        - char currentPlayer
        - void initializeBoard()
        - void displayBoard() const
        - bool checkWin(char player) const
        - bool checkDraw() const
        + Game()
        + void play()
    }

    class main {
        + int main()
    }

    main --> Game : creates and calls play()
```
# Tik Tak Tao
```mermaid

sequenceDiagram
    participant PlayerX
    participant PlayerO
    participant Game

    PlayerX->>Game: start play()
    Game->>Game: initializeBoard()

    loop until gameOver
        Game->>PlayerX: prompt for move
        PlayerX->>Game: enter choice
        Game->>Game: update board
        Game->>Game: checkWin() / checkDraw()

        alt PlayerX wins
            Game->>PlayerX: declare winner
        else PlayerO turn
            Game->>PlayerO: prompt for move
            PlayerO->>Game: enter choice
            Game->>Game: update board
            Game->>Game: checkWin() / checkDraw()

            alt PlayerO wins
                Game->>PlayerO: declare winner
            else No winner yet
                Game->>Game: continue loop
            end
        end
    end

```
